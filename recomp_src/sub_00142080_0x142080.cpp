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

// Function: sub_00142080
// Address: 0x142080 - 0x144680
void sub_00142080_0x142080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142080_0x142080");
#endif

    switch (ctx->pc) {
        case 0x1420b4u: goto label_1420b4;
        case 0x14211cu: goto label_14211c;
        case 0x142130u: goto label_142130;
        case 0x14219cu: goto label_14219c;
        case 0x14222cu: goto label_14222c;
        case 0x14228cu: goto label_14228c;
        case 0x14230cu: goto label_14230c;
        case 0x1423a0u: goto label_1423a0;
        case 0x142400u: goto label_142400;
        case 0x14247cu: goto label_14247c;
        case 0x142510u: goto label_142510;
        case 0x142570u: goto label_142570;
        case 0x1425f0u: goto label_1425f0;
        case 0x142680u: goto label_142680;
        case 0x1426e0u: goto label_1426e0;
        case 0x14275cu: goto label_14275c;
        case 0x1427f8u: goto label_1427f8;
        case 0x142858u: goto label_142858;
        case 0x1428d4u: goto label_1428d4;
        case 0x14296cu: goto label_14296c;
        case 0x1429ccu: goto label_1429cc;
        case 0x142aa4u: goto label_142aa4;
        case 0x142ad8u: goto label_142ad8;
        case 0x142b34u: goto label_142b34;
        case 0x142b9cu: goto label_142b9c;
        case 0x142bc8u: goto label_142bc8;
        case 0x142bd8u: goto label_142bd8;
        case 0x142c5cu: goto label_142c5c;
        case 0x142c78u: goto label_142c78;
        case 0x142ca4u: goto label_142ca4;
        case 0x142d30u: goto label_142d30;
        case 0x142d3cu: goto label_142d3c;
        case 0x142d58u: goto label_142d58;
        case 0x142d74u: goto label_142d74;
        case 0x142de0u: goto label_142de0;
        case 0x142e38u: goto label_142e38;
        case 0x142e54u: goto label_142e54;
        case 0x142eccu: goto label_142ecc;
        case 0x142ff8u: goto label_142ff8;
        case 0x143040u: goto label_143040;
        case 0x14307cu: goto label_14307c;
        case 0x1430e8u: goto label_1430e8;
        case 0x143128u: goto label_143128;
        case 0x14318cu: goto label_14318c;
        case 0x14319cu: goto label_14319c;
        case 0x1431a8u: goto label_1431a8;
        case 0x1431ecu: goto label_1431ec;
        case 0x14320cu: goto label_14320c;
        case 0x143268u: goto label_143268;
        case 0x143278u: goto label_143278;
        case 0x143280u: goto label_143280;
        case 0x1432a0u: goto label_1432a0;
        case 0x1432e4u: goto label_1432e4;
        case 0x143320u: goto label_143320;
        case 0x14339cu: goto label_14339c;
        case 0x1433b8u: goto label_1433b8;
        case 0x143524u: goto label_143524;
        case 0x143574u: goto label_143574;
        case 0x143590u: goto label_143590;
        case 0x143618u: goto label_143618;
        case 0x143624u: goto label_143624;
        case 0x143630u: goto label_143630;
        case 0x143664u: goto label_143664;
        case 0x143798u: goto label_143798;
        case 0x14383cu: goto label_14383c;
        case 0x1438acu: goto label_1438ac;
        case 0x14390cu: goto label_14390c;
        case 0x143964u: goto label_143964;
        case 0x1439b0u: goto label_1439b0;
        case 0x143a78u: goto label_143a78;
        case 0x143afcu: goto label_143afc;
        case 0x143b48u: goto label_143b48;
        case 0x143bb0u: goto label_143bb0;
        case 0x143c14u: goto label_143c14;
        case 0x143c20u: goto label_143c20;
        case 0x143c68u: goto label_143c68;
        case 0x143cacu: goto label_143cac;
        case 0x143cb8u: goto label_143cb8;
        case 0x143cc8u: goto label_143cc8;
        case 0x143d38u: goto label_143d38;
        case 0x143db0u: goto label_143db0;
        case 0x143e18u: goto label_143e18;
        case 0x143ebcu: goto label_143ebc;
        case 0x143f60u: goto label_143f60;
        case 0x143f70u: goto label_143f70;
        case 0x143f7cu: goto label_143f7c;
        case 0x143f88u: goto label_143f88;
        case 0x143f90u: goto label_143f90;
        case 0x144034u: goto label_144034;
        case 0x1440fcu: goto label_1440fc;
        case 0x144104u: goto label_144104;
        case 0x144150u: goto label_144150;
        case 0x144204u: goto label_144204;
        case 0x144264u: goto label_144264;
        case 0x14428cu: goto label_14428c;
        case 0x1442b0u: goto label_1442b0;
        case 0x1442d8u: goto label_1442d8;
        case 0x144314u: goto label_144314;
        case 0x144334u: goto label_144334;
        case 0x14438cu: goto label_14438c;
        case 0x144394u: goto label_144394;
        case 0x144464u: goto label_144464;
        case 0x1444d4u: goto label_1444d4;
        case 0x144504u: goto label_144504;
        case 0x144510u: goto label_144510;
        case 0x144530u: goto label_144530;
        case 0x14453cu: goto label_14453c;
        case 0x144568u: goto label_144568;
        case 0x1445bcu: goto label_1445bc;
        case 0x1445f4u: goto label_1445f4;
        case 0x144608u: goto label_144608;
        case 0x14461cu: goto label_14461c;
        case 0x14462cu: goto label_14462c;
        case 0x144640u: goto label_144640;
        default: break;
    }

    ctx->pc = 0x142080u;

    // 0x142080: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x142080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x142084: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x142084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x142088: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x142088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14208c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14208cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x142090: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x142090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x142094: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x142094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x142098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x142098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14209c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14209cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1420a0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1420a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1420a4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1420a4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1420a8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1420a8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1420ac: 0x10000966  b           . + 4 + (0x966 << 2)
    ctx->pc = 0x1420ACu;
    {
        const bool branch_taken_0x1420ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1420ac) {
            ctx->pc = 0x144648u;
            goto label_144648;
        }
    }
    ctx->pc = 0x1420B4u;
label_1420b4:
    // 0x1420b4: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1420b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1420b8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1420b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1420bc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1420bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1420c0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1420c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1420c4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1420c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1420c8: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x1420c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1420cc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1420ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1420d0: 0x1473095b  bne         $v1, $s3, . + 4 + (0x95B << 2)
    ctx->pc = 0x1420D0u;
    {
        const bool branch_taken_0x1420d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x1420d0) {
            ctx->pc = 0x144640u;
            goto label_144640;
        }
    }
    ctx->pc = 0x1420D8u;
    // 0x1420d8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1420d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1420dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1420dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1420e0: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x1420e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1420e4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1420e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1420e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1420e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1420ec: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x1420ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x1420f0: 0x62a024  and         $s4, $v1, $v0
    ctx->pc = 0x1420f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1420f4: 0x3c040400  lui         $a0, 0x400
    ctx->pc = 0x1420f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
    // 0x1420f8: 0x1684023d  bne         $s4, $a0, . + 4 + (0x23D << 2)
    ctx->pc = 0x1420F8u;
    {
        const bool branch_taken_0x1420f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        if (branch_taken_0x1420f8) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x142100u;
    // 0x142100: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142104: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142108: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x142108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x14210c: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x14210cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x142110: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x142110u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x142114: 0xc048f98  jal         func_123E60
    ctx->pc = 0x142114u;
    SET_GPR_U32(ctx, 31, 0x14211Cu);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x142114u, 0x14211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14211Cu;
label_14211c:
    // 0x14211c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14211cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x142120: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x142120u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x142124: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x142124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x142128: 0xc050610  jal         func_141840
    ctx->pc = 0x142128u;
    SET_GPR_U32(ctx, 31, 0x142130u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x142128u, 0x142130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142130u;
label_142130:
    // 0x142130: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x142130u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x142134: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x142134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x142138: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x142138u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x14213c: 0x70c09e28  paddub      $s3, $a2, $zero
    ctx->pc = 0x14213cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x142140: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x142140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142144: 0x4800051  bltz        $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x142144u;
    {
        const bool branch_taken_0x142144 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x142144) {
            ctx->pc = 0x14228Cu;
            goto label_14228c;
        }
    }
    ctx->pc = 0x14214Cu;
    // 0x14214c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x14214cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142150: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x142150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x142154: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x142154u;
    {
        const bool branch_taken_0x142154 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x142154) {
            ctx->pc = 0x14228Cu;
            goto label_14228c;
        }
    }
    ctx->pc = 0x14215Cu;
    // 0x14215c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x14215cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x142160: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x142160u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x142164: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x142164u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x142168: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x142168u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14216c: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x14216cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142170: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x142170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x142174: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x142174u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x142178: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x14217c: 0x24474050  addiu       $a3, $v0, 0x4050
    ctx->pc = 0x14217cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142180: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x142180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x142184: 0x3c033ff0  lui         $v1, 0x3FF0
    ctx->pc = 0x142184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16368 << 16));
    // 0x142188: 0x44837800  mtc1        $v1, $f15
    ctx->pc = 0x142188u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x14218c: 0x9454000a  lhu         $s4, 0xA($v0)
    ctx->pc = 0x14218cu;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x142190: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x142190u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x142194: 0xc048610  jal         func_121840
    ctx->pc = 0x142194u;
    SET_GPR_U32(ctx, 31, 0x14219Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x142194u, 0x14219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14219Cu;
label_14219c:
    // 0x14219c: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x14219cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1421a0: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x1421a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1421a4: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x1421a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1421a8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1421a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1421ac: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1421acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1421b0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1421b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1421b4: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1421b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1421b8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1421b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1421bc: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x1421bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1421c0: 0x85a021  addu        $s4, $a0, $a1
    ctx->pc = 0x1421c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1421c4: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x1421c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1421c8: 0x3c050023  lui         $a1, 0x23
    ctx->pc = 0x1421c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)35 << 16));
    // 0x1421cc: 0x24a58a90  addiu       $a1, $a1, -0x7570
    ctx->pc = 0x1421ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937232));
    // 0x1421d0: 0xa45021  addu        $t2, $a1, $a0
    ctx->pc = 0x1421d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1421d4: 0x91440000  lbu         $a0, 0x0($t2)
    ctx->pc = 0x1421d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1421d8: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x1421d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1421dc: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1421dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1421e0: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x1421e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x1421e4: 0x25044050  addiu       $a0, $t0, 0x4050
    ctx->pc = 0x1421e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x1421e8: 0x854821  addu        $t1, $a0, $a1
    ctx->pc = 0x1421e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1421ec: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1421ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1421f0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1421f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1421f4: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x1421f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1421f8: 0xa24021  addu        $t0, $a1, $v0
    ctx->pc = 0x1421f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1421fc: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1421fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142200: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142204: 0x24a74050  addiu       $a3, $a1, 0x4050
    ctx->pc = 0x142204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142208: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x142208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x14220c: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x14220cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x142210: 0x96850008  lhu         $a1, 0x8($s4)
    ctx->pc = 0x142210u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x142214: 0xc52c00c0  lwc1        $f12, 0xC0($t1)
    ctx->pc = 0x142214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x142218: 0xc50d00c4  lwc1        $f13, 0xC4($t0)
    ctx->pc = 0x142218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14221c: 0xc44e00c8  lwc1        $f14, 0xC8($v0)
    ctx->pc = 0x14221cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x142220: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x142220u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x142224: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x142224u;
    SET_GPR_U32(ctx, 31, 0x14222Cu);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x142224u, 0x14222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14222Cu;
label_14222c:
    // 0x14222c: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x14222cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142230: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142234: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x142234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142238: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x142238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14223c: 0xc46100c4  lwc1        $f1, 0xC4($v1)
    ctx->pc = 0x14223cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142240: 0x3c043dcc  lui         $a0, 0x3DCC
    ctx->pc = 0x142240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15820 << 16));
    // 0x142244: 0x3482cccd  ori         $v0, $a0, 0xCCCD
    ctx->pc = 0x142244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x142248: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x142248u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14224c: 0x0  nop
    ctx->pc = 0x14224cu;
    // NOP
    // 0x142250: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x142250u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x142254: 0xe46000c4  swc1        $f0, 0xC4($v1)
    ctx->pc = 0x142254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 196), bits); }
    // 0x142258: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142258u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14225c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14225cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142260: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x142260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142264: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x142264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x142268: 0xc48100c8  lwc1        $f1, 0xC8($a0)
    ctx->pc = 0x142268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14226c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x14226cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x142270: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x142270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x142274: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x142274u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142278: 0x0  nop
    ctx->pc = 0x142278u;
    // NOP
    // 0x14227c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x14227cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x142280: 0xe48000c8  swc1        $f0, 0xC8($a0)
    ctx->pc = 0x142280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x142284: 0x100001da  b           . + 4 + (0x1DA << 2)
    ctx->pc = 0x142284u;
    {
        const bool branch_taken_0x142284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142284) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x14228Cu;
label_14228c:
    // 0x14228c: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x14228cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142290: 0x28a40010  slti        $a0, $a1, 0x10
    ctx->pc = 0x142290u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x142294: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x142294u;
    {
        const bool branch_taken_0x142294 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x142294) {
            ctx->pc = 0x1422B0u;
            goto label_1422b0;
        }
    }
    ctx->pc = 0x14229Cu;
    // 0x14229c: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x14229cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1422a0: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x1422a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1422a4: 0x146001d2  bnez        $v1, . + 4 + (0x1D2 << 2)
    ctx->pc = 0x1422A4u;
    {
        const bool branch_taken_0x1422a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1422a4) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x1422ACu;
    // 0x1422ac: 0x0  nop
    ctx->pc = 0x1422acu;
    // NOP
label_1422b0:
    // 0x1422b0: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x1422b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1422b4: 0x28a40020  slti        $a0, $a1, 0x20
    ctx->pc = 0x1422b4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1422b8: 0x14800051  bnez        $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1422B8u;
    {
        const bool branch_taken_0x1422b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1422b8) {
            ctx->pc = 0x142400u;
            goto label_142400;
        }
    }
    ctx->pc = 0x1422C0u;
    // 0x1422c0: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1422c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1422c4: 0x28410030  slti        $at, $v0, 0x30
    ctx->pc = 0x1422c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1422c8: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x1422C8u;
    {
        const bool branch_taken_0x1422c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1422c8) {
            ctx->pc = 0x142400u;
            goto label_142400;
        }
    }
    ctx->pc = 0x1422D0u;
    // 0x1422d0: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1422d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1422d4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1422d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1422d8: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x1422d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1422dc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1422dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1422e0: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1422e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1422e4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1422e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1422e8: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1422e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1422ec: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1422ecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1422f0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1422f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1422f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1422f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1422f8: 0x3c023f20  lui         $v0, 0x3F20
    ctx->pc = 0x1422f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16160 << 16));
    // 0x1422fc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1422fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x142300: 0x9464000a  lhu         $a0, 0xA($v1)
    ctx->pc = 0x142300u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x142304: 0xc048610  jal         func_121840
    ctx->pc = 0x142304u;
    SET_GPR_U32(ctx, 31, 0x14230Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x142304u, 0x14230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14230Cu;
label_14230c:
    // 0x14230c: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x14230cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142310: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x142310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x142314: 0x43200  sll         $a2, $a0, 8
    ctx->pc = 0x142314u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x142318: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x14231c: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x14231cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142320: 0x864021  addu        $t0, $a0, $a2
    ctx->pc = 0x142320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x142324: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142324u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142328: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x14232c: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x14232cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142330: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x142330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x142334: 0x3266ffff  andi        $a2, $s3, 0xFFFF
    ctx->pc = 0x142334u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x142338: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x142338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x14233c: 0x24858a90  addiu       $a1, $a0, -0x7570
    ctx->pc = 0x14233cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937232));
    // 0x142340: 0xa65021  addu        $t2, $a1, $a2
    ctx->pc = 0x142340u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x142344: 0x91440000  lbu         $a0, 0x0($t2)
    ctx->pc = 0x142344u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x142348: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x142348u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14234c: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x14234cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142350: 0x3c090083  lui         $t1, 0x83
    ctx->pc = 0x142350u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)131 << 16));
    // 0x142354: 0x25244050  addiu       $a0, $t1, 0x4050
    ctx->pc = 0x142354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 16464));
    // 0x142358: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x142358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14235c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x14235cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142360: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142364: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x142364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142368: 0x826021  addu        $t4, $a0, $v0
    ctx->pc = 0x142368u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14236c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x14236cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142370: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x142370u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x142374: 0x256a4050  addiu       $t2, $t3, 0x4050
    ctx->pc = 0x142374u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16464));
    // 0x142378: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x142378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x14237c: 0x95040008  lhu         $a0, 0x8($t0)
    ctx->pc = 0x14237cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x142380: 0x94e90008  lhu         $t1, 0x8($a3)
    ctx->pc = 0x142380u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x142384: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x142384u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x142388: 0xc46c00c0  lwc1        $f12, 0xC0($v1)
    ctx->pc = 0x142388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14238c: 0xc58d00c4  lwc1        $f13, 0xC4($t4)
    ctx->pc = 0x14238cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x142390: 0xc44e00c8  lwc1        $f14, 0xC8($v0)
    ctx->pc = 0x142390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x142394: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x142394u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x142398: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x142398u;
    SET_GPR_U32(ctx, 31, 0x1423A0u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x142398u, 0x1423A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1423A0u;
label_1423a0:
    // 0x1423a0: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1423a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1423a4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1423a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1423a8: 0x24884050  addiu       $t0, $a0, 0x4050
    ctx->pc = 0x1423a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1423ac: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x1423acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1423b0: 0xc4a100c4  lwc1        $f1, 0xC4($a1)
    ctx->pc = 0x1423b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1423b4: 0x3c073dcc  lui         $a3, 0x3DCC
    ctx->pc = 0x1423b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15820 << 16));
    // 0x1423b8: 0x34e4cccd  ori         $a0, $a3, 0xCCCD
    ctx->pc = 0x1423b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)52429);
    // 0x1423bc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1423bcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1423c0: 0x0  nop
    ctx->pc = 0x1423c0u;
    // NOP
    // 0x1423c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1423c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1423c8: 0xe4a000c4  swc1        $f0, 0xC4($a1)
    ctx->pc = 0x1423c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 196), bits); }
    // 0x1423cc: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1423ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1423d0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1423d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1423d4: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x1423d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1423d8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1423d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1423dc: 0xc44100c8  lwc1        $f1, 0xC8($v0)
    ctx->pc = 0x1423dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1423e0: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x1423e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x1423e4: 0x3467cccd  ori         $a3, $v1, 0xCCCD
    ctx->pc = 0x1423e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1423e8: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1423e8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1423ec: 0x0  nop
    ctx->pc = 0x1423ecu;
    // NOP
    // 0x1423f0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1423f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1423f4: 0xe44000c8  swc1        $f0, 0xC8($v0)
    ctx->pc = 0x1423f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 200), bits); }
    // 0x1423f8: 0x1000017d  b           . + 4 + (0x17D << 2)
    ctx->pc = 0x1423F8u;
    {
        const bool branch_taken_0x1423f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1423f8) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x142400u;
label_142400:
    // 0x142400: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x142400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142404: 0x28420030  slti        $v0, $v0, 0x30
    ctx->pc = 0x142404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x142408: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x142408u;
    {
        const bool branch_taken_0x142408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x142408) {
            ctx->pc = 0x142420u;
            goto label_142420;
        }
    }
    ctx->pc = 0x142410u;
    // 0x142410: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x142410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142414: 0x28650038  slti        $a1, $v1, 0x38
    ctx->pc = 0x142414u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x142418: 0x14a00175  bnez        $a1, . + 4 + (0x175 << 2)
    ctx->pc = 0x142418u;
    {
        const bool branch_taken_0x142418 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x142418) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x142420u;
label_142420:
    // 0x142420: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x142420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142424: 0x28440038  slti        $a0, $v0, 0x38
    ctx->pc = 0x142424u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x142428: 0x14800051  bnez        $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x142428u;
    {
        const bool branch_taken_0x142428 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x142428) {
            ctx->pc = 0x142570u;
            goto label_142570;
        }
    }
    ctx->pc = 0x142430u;
    // 0x142430: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x142430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142434: 0x28a10048  slti        $at, $a1, 0x48
    ctx->pc = 0x142434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x142438: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x142438u;
    {
        const bool branch_taken_0x142438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x142438) {
            ctx->pc = 0x142570u;
            goto label_142570;
        }
    }
    ctx->pc = 0x142440u;
    // 0x142440: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x142440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142444: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x142444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x142448: 0x64200  sll         $t0, $a2, 8
    ctx->pc = 0x142448u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x14244c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14244cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142450: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x142450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142454: 0x885021  addu        $t2, $a0, $t0
    ctx->pc = 0x142454u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x142458: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x142458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14245c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14245cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x142460: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x142460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x142464: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x142464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x142468: 0x3c053f20  lui         $a1, 0x3F20
    ctx->pc = 0x142468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16160 << 16));
    // 0x14246c: 0x44857800  mtc1        $a1, $f15
    ctx->pc = 0x14246cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x142470: 0x9544000a  lhu         $a0, 0xA($t2)
    ctx->pc = 0x142470u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 10)));
    // 0x142474: 0xc048610  jal         func_121840
    ctx->pc = 0x142474u;
    SET_GPR_U32(ctx, 31, 0x14247Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x142474u, 0x14247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14247Cu;
label_14247c:
    // 0x14247c: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x14247cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142480: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x142480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x142484: 0x44a00  sll         $t1, $a0, 8
    ctx->pc = 0x142484u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x142488: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x142488u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x14248c: 0x25044050  addiu       $a0, $t0, 0x4050
    ctx->pc = 0x14248cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x142490: 0x892821  addu        $a1, $a0, $t1
    ctx->pc = 0x142490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x142494: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142498: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14249c: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x14249cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1424a0: 0x824821  addu        $t1, $a0, $v0
    ctx->pc = 0x1424a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1424a4: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x1424a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1424a8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x1424a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x1424ac: 0x24478a90  addiu       $a3, $v0, -0x7570
    ctx->pc = 0x1424acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937232));
    // 0x1424b0: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x1424b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1424b4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1424b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1424b8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1424b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1424bc: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1424bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1424c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1424c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1424c4: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1424c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1424c8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x1424c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1424cc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1424ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1424d0: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x1424d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
    // 0x1424d4: 0x24e34050  addiu       $v1, $a3, 0x4050
    ctx->pc = 0x1424d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 16464));
    // 0x1424d8: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x1424d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1424dc: 0x103a00  sll         $a3, $s0, 8
    ctx->pc = 0x1424dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1424e0: 0x3c140083  lui         $s4, 0x83
    ctx->pc = 0x1424e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)131 << 16));
    // 0x1424e4: 0x26844050  addiu       $a0, $s4, 0x4050
    ctx->pc = 0x1424e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16464));
    // 0x1424e8: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x1424e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1424ec: 0x94b50008  lhu         $s5, 0x8($a1)
    ctx->pc = 0x1424ecu;
    SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1424f0: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x1424f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x1424f4: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x1424f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1424f8: 0xc44c00c0  lwc1        $f12, 0xC0($v0)
    ctx->pc = 0x1424f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1424fc: 0xc50d00c4  lwc1        $f13, 0xC4($t0)
    ctx->pc = 0x1424fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x142500: 0xc46e00c8  lwc1        $f14, 0xC8($v1)
    ctx->pc = 0x142500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x142504: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x142504u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x142508: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x142508u;
    SET_GPR_U32(ctx, 31, 0x142510u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x142508u, 0x142510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142510u;
label_142510:
    // 0x142510: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142514: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142518: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x142518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14251c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x14251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x142520: 0xc44100c4  lwc1        $f1, 0xC4($v0)
    ctx->pc = 0x142520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142524: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x142524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x142528: 0x3466cccd  ori         $a2, $v1, 0xCCCD
    ctx->pc = 0x142528u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x14252c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x14252cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142530: 0x0  nop
    ctx->pc = 0x142530u;
    // NOP
    // 0x142534: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x142534u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x142538: 0xe44000c4  swc1        $f0, 0xC4($v0)
    ctx->pc = 0x142538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 196), bits); }
    // 0x14253c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x14253cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142540: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142544: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x142544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142548: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x142548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x14254c: 0xc44100c8  lwc1        $f1, 0xC8($v0)
    ctx->pc = 0x14254cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142550: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x142550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x142554: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x142554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x142558: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x142558u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14255c: 0x0  nop
    ctx->pc = 0x14255cu;
    // NOP
    // 0x142560: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x142560u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x142564: 0xe44000c8  swc1        $f0, 0xC8($v0)
    ctx->pc = 0x142564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 200), bits); }
    // 0x142568: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x142568u;
    {
        const bool branch_taken_0x142568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142568) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x142570u;
label_142570:
    // 0x142570: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x142570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142574: 0x28830048  slti        $v1, $a0, 0x48
    ctx->pc = 0x142574u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x142578: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x142578u;
    {
        const bool branch_taken_0x142578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142578) {
            ctx->pc = 0x142590u;
            goto label_142590;
        }
    }
    ctx->pc = 0x142580u;
    // 0x142580: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x142580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142584: 0x28440050  slti        $a0, $v0, 0x50
    ctx->pc = 0x142584u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x142588: 0x14800119  bnez        $a0, . + 4 + (0x119 << 2)
    ctx->pc = 0x142588u;
    {
        const bool branch_taken_0x142588 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x142588) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x142590u;
label_142590:
    // 0x142590: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x142590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142594: 0x28620050  slti        $v0, $v1, 0x50
    ctx->pc = 0x142594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x142598: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x142598u;
    {
        const bool branch_taken_0x142598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x142598) {
            ctx->pc = 0x1426E0u;
            goto label_1426e0;
        }
    }
    ctx->pc = 0x1425A0u;
    // 0x1425a0: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1425a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1425a4: 0x28810060  slti        $at, $a0, 0x60
    ctx->pc = 0x1425a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x1425a8: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x1425A8u;
    {
        const bool branch_taken_0x1425a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1425a8) {
            ctx->pc = 0x1426E0u;
            goto label_1426e0;
        }
    }
    ctx->pc = 0x1425B0u;
    // 0x1425b0: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x1425b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1425b4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1425b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1425b8: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x1425b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1425bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1425bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1425c0: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1425c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1425c4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1425c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1425c8: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1425c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1425cc: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1425ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1425d0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1425d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1425d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1425d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1425d8: 0x3c063f20  lui         $a2, 0x3F20
    ctx->pc = 0x1425d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16160 << 16));
    // 0x1425dc: 0x44867800  mtc1        $a2, $f15
    ctx->pc = 0x1425dcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1425e0: 0x9454000a  lhu         $s4, 0xA($v0)
    ctx->pc = 0x1425e0u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1425e4: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x1425e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1425e8: 0xc048610  jal         func_121840
    ctx->pc = 0x1425E8u;
    SET_GPR_U32(ctx, 31, 0x1425F0u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1425E8u, 0x1425F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1425F0u;
label_1425f0:
    // 0x1425f0: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x1425f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1425f4: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1425f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1425f8: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x1425f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1425fc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1425fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142600: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x142600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142604: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x142604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x142608: 0x105a00  sll         $t3, $s0, 8
    ctx->pc = 0x142608u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14260c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14260cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142610: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x142610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142614: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x142614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x142618: 0x326affff  andi        $t2, $s3, 0xFFFF
    ctx->pc = 0x142618u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x14261c: 0x3c060023  lui         $a2, 0x23
    ctx->pc = 0x14261cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)35 << 16));
    // 0x142620: 0x24c48a90  addiu       $a0, $a2, -0x7570
    ctx->pc = 0x142620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937232));
    // 0x142624: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x142624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x142628: 0x90890000  lbu         $t1, 0x0($a0)
    ctx->pc = 0x142628u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14262c: 0x312600ff  andi        $a2, $t1, 0xFF
    ctx->pc = 0x14262cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x142630: 0x104200  sll         $t0, $s0, 8
    ctx->pc = 0x142630u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142634: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142638: 0x24874050  addiu       $a3, $a0, 0x4050
    ctx->pc = 0x142638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x14263c: 0xe84021  addu        $t0, $a3, $t0
    ctx->pc = 0x14263cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x142640: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142644: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142648: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x142648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14264c: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x14264cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x142650: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142650u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142654: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142658: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x142658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14265c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14265cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x142660: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x142660u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x142664: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x142664u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x142668: 0xc50c00c0  lwc1        $f12, 0xC0($t0)
    ctx->pc = 0x142668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14266c: 0xc4ed00c4  lwc1        $f13, 0xC4($a3)
    ctx->pc = 0x14266cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x142670: 0xc44e00c8  lwc1        $f14, 0xC8($v0)
    ctx->pc = 0x142670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x142674: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x142674u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x142678: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x142678u;
    SET_GPR_U32(ctx, 31, 0x142680u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x142678u, 0x142680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142680u;
label_142680:
    // 0x142680: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142680u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142684: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142688: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x142688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14268c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x14268cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x142690: 0xc4a100c4  lwc1        $f1, 0xC4($a1)
    ctx->pc = 0x142690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142694: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x142694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x142698: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x142698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x14269c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14269cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1426a0: 0x0  nop
    ctx->pc = 0x1426a0u;
    // NOP
    // 0x1426a4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1426a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1426a8: 0xe4a000c4  swc1        $f0, 0xC4($a1)
    ctx->pc = 0x1426a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 196), bits); }
    // 0x1426ac: 0x109a00  sll         $s3, $s0, 8
    ctx->pc = 0x1426acu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1426b0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1426b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1426b4: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x1426b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1426b8: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x1426b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1426bc: 0xc4a100c8  lwc1        $f1, 0xC8($a1)
    ctx->pc = 0x1426bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1426c0: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x1426c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x1426c4: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x1426c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1426c8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1426c8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1426cc: 0x0  nop
    ctx->pc = 0x1426ccu;
    // NOP
    // 0x1426d0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1426d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1426d4: 0xe4a000c8  swc1        $f0, 0xC8($a1)
    ctx->pc = 0x1426d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 200), bits); }
    // 0x1426d8: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x1426D8u;
    {
        const bool branch_taken_0x1426d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1426d8) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x1426E0u;
label_1426e0:
    // 0x1426e0: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1426e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1426e4: 0x28540060  slti        $s4, $v0, 0x60
    ctx->pc = 0x1426e4u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x1426e8: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1426E8u;
    {
        const bool branch_taken_0x1426e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1426e8) {
            ctx->pc = 0x142700u;
            goto label_142700;
        }
    }
    ctx->pc = 0x1426F0u;
    // 0x1426f0: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1426f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1426f4: 0x28820068  slti        $v0, $a0, 0x68
    ctx->pc = 0x1426f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)104) ? 1 : 0);
    // 0x1426f8: 0x144000bd  bnez        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x1426F8u;
    {
        const bool branch_taken_0x1426f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1426f8) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x142700u;
label_142700:
    // 0x142700: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x142700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142704: 0x28a30068  slti        $v1, $a1, 0x68
    ctx->pc = 0x142704u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)104) ? 1 : 0);
    // 0x142708: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x142708u;
    {
        const bool branch_taken_0x142708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142708) {
            ctx->pc = 0x142858u;
            goto label_142858;
        }
    }
    ctx->pc = 0x142710u;
    // 0x142710: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x142710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x142714: 0x28810078  slti        $at, $a0, 0x78
    ctx->pc = 0x142714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x142718: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x142718u;
    {
        const bool branch_taken_0x142718 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x142718) {
            ctx->pc = 0x142858u;
            goto label_142858;
        }
    }
    ctx->pc = 0x142720u;
    // 0x142720: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x142720u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x142724: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x142724u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142728: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x142728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14272c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x14272cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x142730: 0x3c110083  lui         $s1, 0x83
    ctx->pc = 0x142730u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)131 << 16));
    // 0x142734: 0x26244050  addiu       $a0, $s1, 0x4050
    ctx->pc = 0x142734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16464));
    // 0x142738: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x142738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14273c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x14273cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x142740: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x142740u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x142744: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x142744u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x142748: 0x3c063f20  lui         $a2, 0x3F20
    ctx->pc = 0x142748u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16160 << 16));
    // 0x14274c: 0x44867800  mtc1        $a2, $f15
    ctx->pc = 0x14274cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x142750: 0x9464000a  lhu         $a0, 0xA($v1)
    ctx->pc = 0x142750u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x142754: 0xc048610  jal         func_121840
    ctx->pc = 0x142754u;
    SET_GPR_U32(ctx, 31, 0x14275Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x142754u, 0x14275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14275Cu;
label_14275c:
    // 0x14275c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x14275cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x142760: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x142760u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142764: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x142764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x142768: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x142768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x14276c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14276cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142770: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x142770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142774: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x142774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142778: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14277c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14277cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142780: 0x24744050  addiu       $s4, $v1, 0x4050
    ctx->pc = 0x142780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x142784: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x142784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x142788: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x142788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x14278c: 0x3c060023  lui         $a2, 0x23
    ctx->pc = 0x14278cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)35 << 16));
    // 0x142790: 0x24c38a90  addiu       $v1, $a2, -0x7570
    ctx->pc = 0x142790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937232));
    // 0x142794: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x142794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x142798: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x142798u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14279c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x14279cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1427a0: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1427a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1427a4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1427a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1427a8: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x1427a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1427ac: 0x85a021  addu        $s4, $a0, $a1
    ctx->pc = 0x1427acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1427b0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1427b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1427b4: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1427b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1427b8: 0x24a54050  addiu       $a1, $a1, 0x4050
    ctx->pc = 0x1427b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1427bc: 0xa45021  addu        $t2, $a1, $a0
    ctx->pc = 0x1427bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1427c0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1427c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1427c4: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x1427c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x1427c8: 0x24c54050  addiu       $a1, $a2, 0x4050
    ctx->pc = 0x1427c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x1427cc: 0xa44021  addu        $t0, $a1, $a0
    ctx->pc = 0x1427ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1427d0: 0x94e40008  lhu         $a0, 0x8($a3)
    ctx->pc = 0x1427d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1427d4: 0x94490008  lhu         $t1, 0x8($v0)
    ctx->pc = 0x1427d4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1427d8: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x1427d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x1427dc: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1427dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1427e0: 0xc68c00c0  lwc1        $f12, 0xC0($s4)
    ctx->pc = 0x1427e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1427e4: 0xc54d00c4  lwc1        $f13, 0xC4($t2)
    ctx->pc = 0x1427e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1427e8: 0xc50e00c8  lwc1        $f14, 0xC8($t0)
    ctx->pc = 0x1427e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1427ec: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1427ecu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1427f0: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x1427F0u;
    SET_GPR_U32(ctx, 31, 0x1427F8u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x1427F0u, 0x1427F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1427F8u;
label_1427f8:
    // 0x1427f8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1427f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1427fc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1427fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142800: 0x24a84050  addiu       $t0, $a1, 0x4050
    ctx->pc = 0x142800u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142804: 0x1041021  addu        $v0, $t0, $a0
    ctx->pc = 0x142804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x142808: 0xc44100c4  lwc1        $f1, 0xC4($v0)
    ctx->pc = 0x142808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14280c: 0x3c073dcc  lui         $a3, 0x3DCC
    ctx->pc = 0x14280cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15820 << 16));
    // 0x142810: 0x34e5cccd  ori         $a1, $a3, 0xCCCD
    ctx->pc = 0x142810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)52429);
    // 0x142814: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x142814u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142818: 0x0  nop
    ctx->pc = 0x142818u;
    // NOP
    // 0x14281c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x14281cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x142820: 0xe44000c4  swc1        $f0, 0xC4($v0)
    ctx->pc = 0x142820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 196), bits); }
    // 0x142824: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142828: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x14282c: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x14282cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142830: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x142830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x142834: 0xc44100c8  lwc1        $f1, 0xC8($v0)
    ctx->pc = 0x142834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142838: 0x3c053dcc  lui         $a1, 0x3DCC
    ctx->pc = 0x142838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15820 << 16));
    // 0x14283c: 0x34a3cccd  ori         $v1, $a1, 0xCCCD
    ctx->pc = 0x14283cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x142840: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x142840u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142844: 0x0  nop
    ctx->pc = 0x142844u;
    // NOP
    // 0x142848: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x142848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x14284c: 0xe44000c8  swc1        $f0, 0xC8($v0)
    ctx->pc = 0x14284cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 200), bits); }
    // 0x142850: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x142850u;
    {
        const bool branch_taken_0x142850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142850) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x142858u;
label_142858:
    // 0x142858: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x142858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14285c: 0x28830078  slti        $v1, $a0, 0x78
    ctx->pc = 0x14285cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x142860: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x142860u;
    {
        const bool branch_taken_0x142860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142860) {
            ctx->pc = 0x142878u;
            goto label_142878;
        }
    }
    ctx->pc = 0x142868u;
    // 0x142868: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x142868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14286c: 0x28440098  slti        $a0, $v0, 0x98
    ctx->pc = 0x14286cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)152) ? 1 : 0);
    // 0x142870: 0x1480005f  bnez        $a0, . + 4 + (0x5F << 2)
    ctx->pc = 0x142870u;
    {
        const bool branch_taken_0x142870 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x142870) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x142878u;
label_142878:
    // 0x142878: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x142878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14287c: 0x28820098  slti        $v0, $a0, 0x98
    ctx->pc = 0x14287cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)152) ? 1 : 0);
    // 0x142880: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x142880u;
    {
        const bool branch_taken_0x142880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x142880) {
            ctx->pc = 0x1429CCu;
            goto label_1429cc;
        }
    }
    ctx->pc = 0x142888u;
    // 0x142888: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x142888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14288c: 0x284100b8  slti        $at, $v0, 0xB8
    ctx->pc = 0x14288cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)184) ? 1 : 0);
    // 0x142890: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x142890u;
    {
        const bool branch_taken_0x142890 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x142890) {
            ctx->pc = 0x1429CCu;
            goto label_1429cc;
        }
    }
    ctx->pc = 0x142898u;
    // 0x142898: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x142898u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14289c: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x14289cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1428a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1428a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1428a4: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x1428a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1428a8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1428a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1428ac: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1428acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1428b0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1428b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1428b4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1428b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1428b8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1428b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1428bc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1428bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1428c0: 0x3c05c00c  lui         $a1, 0xC00C
    ctx->pc = 0x1428c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49164 << 16));
    // 0x1428c4: 0x44857800  mtc1        $a1, $f15
    ctx->pc = 0x1428c4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1428c8: 0x9444000a  lhu         $a0, 0xA($v0)
    ctx->pc = 0x1428c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1428cc: 0xc048610  jal         func_121840
    ctx->pc = 0x1428CCu;
    SET_GPR_U32(ctx, 31, 0x1428D4u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1428CCu, 0x1428D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1428D4u;
label_1428d4:
    // 0x1428d4: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1428d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1428d8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1428d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1428dc: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x1428dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1428e0: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1428e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1428e4: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1428e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1428e8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1428e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1428ec: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1428ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1428f0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1428f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1428f4: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1428f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1428f8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1428f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1428fc: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x1428fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x142900: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x142900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x142904: 0x24868a90  addiu       $a2, $a0, -0x7570
    ctx->pc = 0x142904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937232));
    // 0x142908: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x142908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x14290c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x14290cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x142910: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x142910u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x142914: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142914u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142918: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x14291c: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x14291cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142920: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x142920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x142924: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x142924u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142928: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x14292c: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x14292cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142930: 0xa65021  addu        $t2, $a1, $a2
    ctx->pc = 0x142930u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x142934: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142938: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x142938u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x14293c: 0x24c54050  addiu       $a1, $a2, 0x4050
    ctx->pc = 0x14293cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x142940: 0xa44821  addu        $t1, $a1, $a0
    ctx->pc = 0x142940u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x142944: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x142944u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x142948: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x142948u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x14294c: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x14294cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x142950: 0x71003628  paddub      $a2, $t0, $zero
    ctx->pc = 0x142950u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x142954: 0xc4ec00c0  lwc1        $f12, 0xC0($a3)
    ctx->pc = 0x142954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x142958: 0xc54d00c4  lwc1        $f13, 0xC4($t2)
    ctx->pc = 0x142958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14295c: 0xc52e00c8  lwc1        $f14, 0xC8($t1)
    ctx->pc = 0x14295cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x142960: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x142960u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x142964: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x142964u;
    SET_GPR_U32(ctx, 31, 0x14296Cu);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x142964u, 0x14296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14296Cu;
label_14296c:
    // 0x14296c: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x14296cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142970: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142974: 0x248c4050  addiu       $t4, $a0, 0x4050
    ctx->pc = 0x142974u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142978: 0x1851021  addu        $v0, $t4, $a1
    ctx->pc = 0x142978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x14297c: 0xc44100c4  lwc1        $f1, 0xC4($v0)
    ctx->pc = 0x14297cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142980: 0x3c0a3e4c  lui         $t2, 0x3E4C
    ctx->pc = 0x142980u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)15948 << 16));
    // 0x142984: 0x354b2979  ori         $t3, $t2, 0x2979
    ctx->pc = 0x142984u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)10617);
    // 0x142988: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x142988u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14298c: 0x0  nop
    ctx->pc = 0x14298cu;
    // NOP
    // 0x142990: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x142990u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x142994: 0xe44000c4  swc1        $f0, 0xC4($v0)
    ctx->pc = 0x142994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 196), bits); }
    // 0x142998: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14299c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14299cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1429a0: 0x24894050  addiu       $t1, $a0, 0x4050
    ctx->pc = 0x1429a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1429a4: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1429a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1429a8: 0xc44100c8  lwc1        $f1, 0xC8($v0)
    ctx->pc = 0x1429a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1429ac: 0x3c043e99  lui         $a0, 0x3E99
    ctx->pc = 0x1429acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16025 << 16));
    // 0x1429b0: 0x34851f1b  ori         $a1, $a0, 0x1F1B
    ctx->pc = 0x1429b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7963);
    // 0x1429b4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1429b4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1429b8: 0x0  nop
    ctx->pc = 0x1429b8u;
    // NOP
    // 0x1429bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1429bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1429c0: 0xe44000c8  swc1        $f0, 0xC8($v0)
    ctx->pc = 0x1429c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 200), bits); }
    // 0x1429c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1429C4u;
    {
        const bool branch_taken_0x1429c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1429c4) {
            ctx->pc = 0x1429F0u;
            goto label_1429f0;
        }
    }
    ctx->pc = 0x1429CCu;
label_1429cc:
    // 0x1429cc: 0x104200  sll         $t0, $s0, 8
    ctx->pc = 0x1429ccu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1429d0: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1429d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1429d4: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1429d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1429d8: 0x883821  addu        $a3, $a0, $t0
    ctx->pc = 0x1429d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1429dc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1429dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1429e0: 0x3c05fbff  lui         $a1, 0xFBFF
    ctx->pc = 0x1429e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64511 << 16));
    // 0x1429e4: 0x34a4ffff  ori         $a0, $a1, 0xFFFF
    ctx->pc = 0x1429e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1429e8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1429e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1429ec: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1429ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_1429f0:
    // 0x1429f0: 0x103a00  sll         $a3, $s0, 8
    ctx->pc = 0x1429f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1429f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1429f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1429f8: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x1429f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1429fc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1429fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x142a00: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x142a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x142a04: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x142a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x142a08: 0x651024  and         $v0, $v1, $a1
    ctx->pc = 0x142a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x142a0c: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x142a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x142a10: 0x14440031  bne         $v0, $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x142A10u;
    {
        const bool branch_taken_0x142a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x142a10) {
            ctx->pc = 0x142AD8u;
            goto label_142ad8;
        }
    }
    ctx->pc = 0x142A18u;
    // 0x142a18: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142a18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142a1c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142a20: 0x24464050  addiu       $a2, $v0, 0x4050
    ctx->pc = 0x142a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142a24: 0xc54021  addu        $t0, $a2, $a1
    ctx->pc = 0x142a24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x142a28: 0x85020058  lh          $v0, 0x58($t0)
    ctx->pc = 0x142a28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 88)));
    // 0x142a2c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x142a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x142a30: 0xa5040058  sh          $a0, 0x58($t0)
    ctx->pc = 0x142a30u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 88), (uint16_t)GPR_U32(ctx, 4));
    // 0x142a34: 0x4543c  dsll32      $t2, $a0, 16
    ctx->pc = 0x142a34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) << (32 + 16));
    // 0x142a38: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x142a38u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x142a3c: 0xa143c  dsll32      $v0, $t2, 16
    ctx->pc = 0x142a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 16));
    // 0x142a40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x142a40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x142a44: 0x284100f1  slti        $at, $v0, 0xF1
    ctx->pc = 0x142a44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)241) ? 1 : 0);
    // 0x142a48: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x142A48u;
    {
        const bool branch_taken_0x142a48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x142a48) {
            ctx->pc = 0x142A68u;
            goto label_142a68;
        }
    }
    ctx->pc = 0x142A50u;
    // 0x142a50: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142a50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142a54: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142a58: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x142a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142a5c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x142a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x142a60: 0xa4a00058  sh          $zero, 0x58($a1)
    ctx->pc = 0x142a60u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x142a64: 0x0  nop
    ctx->pc = 0x142a64u;
    // NOP
label_142a68:
    // 0x142a68: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142a68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142a6c: 0x3c090083  lui         $t1, 0x83
    ctx->pc = 0x142a6cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)131 << 16));
    // 0x142a70: 0x25284050  addiu       $t0, $t1, 0x4050
    ctx->pc = 0x142a70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 16464));
    // 0x142a74: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x142a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x142a78: 0x84850058  lh          $a1, 0x58($a0)
    ctx->pc = 0x142a78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x142a7c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x142a7cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142a80: 0x0  nop
    ctx->pc = 0x142a80u;
    // NOP
    // 0x142a84: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x142a84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x142a88: 0x3c033cd6  lui         $v1, 0x3CD6
    ctx->pc = 0x142a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15574 << 16));
    // 0x142a8c: 0x34627750  ori         $v0, $v1, 0x7750
    ctx->pc = 0x142a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30544);
    // 0x142a90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x142a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142a94: 0x0  nop
    ctx->pc = 0x142a94u;
    // NOP
    // 0x142a98: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x142a98u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x142a9c: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x142A9Cu;
    SET_GPR_U32(ctx, 31, 0x142AA4u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x142A9Cu, 0x142AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142AA4u;
label_142aa4:
    // 0x142aa4: 0x3c044080  lui         $a0, 0x4080
    ctx->pc = 0x142aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16512 << 16));
    // 0x142aa8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x142aa8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x142aac: 0x0  nop
    ctx->pc = 0x142aacu;
    // NOP
    // 0x142ab0: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x142ab0u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x142ab4: 0x104a00  sll         $t1, $s0, 8
    ctx->pc = 0x142ab4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142ab8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142abc: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x142abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142ac0: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x142ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x142ac4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x142ac4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x142ac8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x142ac8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x142acc: 0x94e40008  lhu         $a0, 0x8($a3)
    ctx->pc = 0x142accu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x142ad0: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x142AD0u;
    SET_GPR_U32(ctx, 31, 0x142AD8u);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x142AD0u, 0x142AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142AD8u;
label_142ad8:
    // 0x142ad8: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x142ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142adc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142ae0: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x142ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x142ae4: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x142ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x142ae8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x142ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x142aec: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x142aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x142af0: 0x443824  and         $a3, $v0, $a0
    ctx->pc = 0x142af0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x142af4: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x142af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x142af8: 0x14e30037  bne         $a3, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x142AF8u;
    {
        const bool branch_taken_0x142af8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x142af8) {
            ctx->pc = 0x142BD8u;
            goto label_142bd8;
        }
    }
    ctx->pc = 0x142B00u;
    // 0x142b00: 0x104200  sll         $t0, $s0, 8
    ctx->pc = 0x142b00u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142b04: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x142b04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
    // 0x142b08: 0x24f44050  addiu       $s4, $a3, 0x4050
    ctx->pc = 0x142b08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 16464));
    // 0x142b0c: 0x2882021  addu        $a0, $s4, $t0
    ctx->pc = 0x142b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 8)));
    // 0x142b10: 0x90830054  lbu         $v1, 0x54($a0)
    ctx->pc = 0x142b10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x142b14: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x142b14u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x142b18: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142b18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142b1c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142b20: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x142b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142b24: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x142b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x142b28: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x142b28u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x142b2c: 0xc048f98  jal         func_123E60
    ctx->pc = 0x142B2Cu;
    SET_GPR_U32(ctx, 31, 0x142B34u);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x142B2Cu, 0x142B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142B34u;
label_142b34:
    // 0x142b34: 0x16a20028  bne         $s5, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x142B34u;
    {
        const bool branch_taken_0x142b34 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x142b34) {
            ctx->pc = 0x142BD8u;
            goto label_142bd8;
        }
    }
    ctx->pc = 0x142B3Cu;
    // 0x142b3c: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x142b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142b40: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142b44: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x142b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x142b48: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x142b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x142b4c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x142b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x142b50: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x142b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x142b54: 0xa22024  and         $a0, $a1, $v0
    ctx->pc = 0x142b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x142b58: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x142b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x142b5c: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x142B5Cu;
    {
        const bool branch_taken_0x142b5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x142b5c) {
            ctx->pc = 0x142BC8u;
            goto label_142bc8;
        }
    }
    ctx->pc = 0x142B64u;
    // 0x142b64: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142b64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142b68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142b6c: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x142b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x142b70: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x142b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x142b74: 0x90830055  lbu         $v1, 0x55($a0)
    ctx->pc = 0x142b74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 85)));
    // 0x142b78: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x142b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x142b7c: 0xa0820055  sb          $v0, 0x55($a0)
    ctx->pc = 0x142b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 85), (uint8_t)GPR_U32(ctx, 2));
    // 0x142b80: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x142b80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x142b84: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x142b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x142b88: 0x14a0000f  bnez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x142B88u;
    {
        const bool branch_taken_0x142b88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x142b88) {
            ctx->pc = 0x142BC8u;
            goto label_142bc8;
        }
    }
    ctx->pc = 0x142B90u;
    // 0x142b90: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x142b90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x142b94: 0xc04e6d8  jal         func_139B60
    ctx->pc = 0x142B94u;
    SET_GPR_U32(ctx, 31, 0x142B9Cu);
    ctx->pc = 0x139B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B60u, 0x142B94u, 0x142B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142B9Cu;
label_142b9c:
    // 0x142b9c: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x142b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142ba0: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142ba4: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x142ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142ba8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x142ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142bac: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x142bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x142bb0: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x142bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x142bb4: 0x3454ffff  ori         $s4, $v0, 0xFFFF
    ctx->pc = 0x142bb4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x142bb8: 0xd42824  and         $a1, $a2, $s4
    ctx->pc = 0x142bb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 20));
    // 0x142bbc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x142bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x142bc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x142BC0u;
    {
        const bool branch_taken_0x142bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142bc0) {
            ctx->pc = 0x142BD8u;
            goto label_142bd8;
        }
    }
    ctx->pc = 0x142BC8u;
label_142bc8:
    // 0x142bc8: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x142bc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x142bcc: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x142bccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x142bd0: 0xc04e6b0  jal         func_139AC0
    ctx->pc = 0x142BD0u;
    SET_GPR_U32(ctx, 31, 0x142BD8u);
    ctx->pc = 0x139AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139AC0u, 0x142BD0u, 0x142BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142BD8u;
label_142bd8:
    // 0x142bd8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142bdc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142be0: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x142be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x142be4: 0xa45821  addu        $t3, $a1, $a0
    ctx->pc = 0x142be4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x142be8: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x142be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x142bec: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x142becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x142bf0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x142bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x142bf4: 0x3c0a0004  lui         $t2, 0x4
    ctx->pc = 0x142bf4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4 << 16));
    // 0x142bf8: 0x146a0067  bne         $v1, $t2, . + 4 + (0x67 << 2)
    ctx->pc = 0x142BF8u;
    {
        const bool branch_taken_0x142bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        if (branch_taken_0x142bf8) {
            ctx->pc = 0x142D98u;
            goto label_142d98;
        }
    }
    ctx->pc = 0x142C00u;
    // 0x142c00: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142c00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142c04: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142c08: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x142c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x142c0c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x142c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x142c10: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x142c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x142c14: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x142c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x142c18: 0x839824  and         $s3, $a0, $v1
    ctx->pc = 0x142c18u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x142c1c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x142c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x142c20: 0x1264005d  beq         $s3, $a0, . + 4 + (0x5D << 2)
    ctx->pc = 0x142C20u;
    {
        const bool branch_taken_0x142c20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        if (branch_taken_0x142c20) {
            ctx->pc = 0x142D98u;
            goto label_142d98;
        }
    }
    ctx->pc = 0x142C28u;
    // 0x142c28: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142c2c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142c30: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x142c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142c34: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x142c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x142c38: 0x90620051  lbu         $v0, 0x51($v1)
    ctx->pc = 0x142c38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 81)));
    // 0x142c3c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x142c3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x142c40: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142c44: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142c48: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x142c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142c4c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x142c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x142c50: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x142c50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x142c54: 0xc048f98  jal         func_123E60
    ctx->pc = 0x142C54u;
    SET_GPR_U32(ctx, 31, 0x142C5Cu);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x142C54u, 0x142C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142C5Cu;
label_142c5c:
    // 0x142c5c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x142c5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x142c60: 0x16840010  bne         $s4, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x142C60u;
    {
        const bool branch_taken_0x142c60 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        if (branch_taken_0x142c60) {
            ctx->pc = 0x142CA4u;
            goto label_142ca4;
        }
    }
    ctx->pc = 0x142C68u;
    // 0x142c68: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x142c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x142c6c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x142c6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x142c70: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x142C70u;
    SET_GPR_U32(ctx, 31, 0x142C78u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x142C70u, 0x142C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142C78u;
label_142c78:
    // 0x142c78: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x142c78u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x142c7c: 0x108a00  sll         $s1, $s0, 8
    ctx->pc = 0x142c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142c80: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142c84: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x142c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142c88: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x142c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x142c8c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x142c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x142c90: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x142c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x142c94: 0xc41825  or          $v1, $a2, $a0
    ctx->pc = 0x142c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x142c98: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x142c98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x142c9c: 0x10000668  b           . + 4 + (0x668 << 2)
    ctx->pc = 0x142C9Cu;
    {
        const bool branch_taken_0x142c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142c9c) {
            ctx->pc = 0x144640u;
            goto label_144640;
        }
    }
    ctx->pc = 0x142CA4u;
label_142ca4:
    // 0x142ca4: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142ca8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142cac: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x142cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142cb0: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x142cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x142cb4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x142cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x142cb8: 0x3c070008  lui         $a3, 0x8
    ctx->pc = 0x142cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8 << 16));
    // 0x142cbc: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x142cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x142cc0: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x142cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x142cc4: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x142CC4u;
    {
        const bool branch_taken_0x142cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x142cc4) {
            ctx->pc = 0x142D3Cu;
            goto label_142d3c;
        }
    }
    ctx->pc = 0x142CCCu;
    // 0x142ccc: 0x10a200  sll         $s4, $s0, 8
    ctx->pc = 0x142cccu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142cd0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142cd4: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x142cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142cd8: 0x943021  addu        $a2, $a0, $s4
    ctx->pc = 0x142cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x142cdc: 0x94c30052  lhu         $v1, 0x52($a2)
    ctx->pc = 0x142cdcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 82)));
    // 0x142ce0: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x142ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x142ce4: 0xa4c50052  sh          $a1, 0x52($a2)
    ctx->pc = 0x142ce4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x142ce8: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x142ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x142cec: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x142cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x142cf0: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x142CF0u;
    {
        const bool branch_taken_0x142cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142cf0) {
            ctx->pc = 0x142D3Cu;
            goto label_142d3c;
        }
    }
    ctx->pc = 0x142CF8u;
    // 0x142cf8: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142cfc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142d00: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x142d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142d04: 0x85a021  addu        $s4, $a0, $a1
    ctx->pc = 0x142d04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x142d08: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x142d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x142d0c: 0x3c05fff7  lui         $a1, 0xFFF7
    ctx->pc = 0x142d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65527 << 16));
    // 0x142d10: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x142d10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x142d14: 0x855024  and         $t2, $a0, $a1
    ctx->pc = 0x142d14u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x142d18: 0xae8a0000  sw          $t2, 0x0($s4)
    ctx->pc = 0x142d18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 10));
    // 0x142d1c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x142d1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x142d20: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x142d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x142d24: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x142d24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x142d28: 0xc04f2b8  jal         func_13CAE0
    ctx->pc = 0x142D28u;
    SET_GPR_U32(ctx, 31, 0x142D30u);
    ctx->pc = 0x13CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CAE0u, 0x142D28u, 0x142D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142D30u;
label_142d30:
    // 0x142d30: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x142d30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x142d34: 0x10000642  b           . + 4 + (0x642 << 2)
    ctx->pc = 0x142D34u;
    {
        const bool branch_taken_0x142d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142d34) {
            ctx->pc = 0x144640u;
            goto label_144640;
        }
    }
    ctx->pc = 0x142D3Cu;
label_142d3c:
    // 0x142d3c: 0x104200  sll         $t0, $s0, 8
    ctx->pc = 0x142d3cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142d40: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142d40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142d44: 0x24894050  addiu       $t1, $a0, 0x4050
    ctx->pc = 0x142d44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142d48: 0x1281021  addu        $v0, $t1, $t0
    ctx->pc = 0x142d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x142d4c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x142d4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x142d50: 0xc048f44  jal         func_123D10
    ctx->pc = 0x142D50u;
    SET_GPR_U32(ctx, 31, 0x142D58u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x142D50u, 0x142D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142D58u;
label_142d58:
    // 0x142d58: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x142d58u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x142d5c: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x142D5Cu;
    {
        const bool branch_taken_0x142d5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x142d5c) {
            ctx->pc = 0x142D98u;
            goto label_142d98;
        }
    }
    ctx->pc = 0x142D64u;
    // 0x142d64: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x142d64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x142d68: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x142d68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x142d6c: 0xc04e6b0  jal         func_139AC0
    ctx->pc = 0x142D6Cu;
    SET_GPR_U32(ctx, 31, 0x142D74u);
    ctx->pc = 0x139AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139AC0u, 0x142D6Cu, 0x142D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142D74u;
label_142d74:
    // 0x142d74: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142d74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142d78: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x142d78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
    // 0x142d7c: 0x24e24050  addiu       $v0, $a3, 0x4050
    ctx->pc = 0x142d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16464));
    // 0x142d80: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x142d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x142d84: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x142d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x142d88: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x142d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x142d8c: 0x3462ffff  ori         $v0, $v1, 0xFFFF
    ctx->pc = 0x142d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x142d90: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x142d90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x142d94: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x142d94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_142d98:
    // 0x142d98: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142d98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142d9c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x142d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142da0: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x142da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x142da4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x142da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x142da8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x142da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x142dac: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x142dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x142db0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x142db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x142db4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x142db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x142db8: 0x144400bb  bne         $v0, $a0, . + 4 + (0xBB << 2)
    ctx->pc = 0x142DB8u;
    {
        const bool branch_taken_0x142db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x142db8) {
            ctx->pc = 0x1430A8u;
            goto label_1430a8;
        }
    }
    ctx->pc = 0x142DC0u;
    // 0x142dc0: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x142dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142dc4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x142dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x142dc8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x142dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x142dcc: 0x1045009c  beq         $v0, $a1, . + 4 + (0x9C << 2)
    ctx->pc = 0x142DCCu;
    {
        const bool branch_taken_0x142dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x142dcc) {
            ctx->pc = 0x143040u;
            goto label_143040;
        }
    }
    ctx->pc = 0x142DD4u;
    // 0x142dd4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x142dd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x142dd8: 0xc050610  jal         func_141840
    ctx->pc = 0x142DD8u;
    SET_GPR_U32(ctx, 31, 0x142DE0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x142DD8u, 0x142DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142DE0u;
label_142de0:
    // 0x142de0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x142de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x142de4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x142de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x142de8: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x142de8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x142dec: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142decu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142df0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142df4: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x142df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142df8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x142df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x142dfc: 0xc4a100cc  lwc1        $f1, 0xCC($a1)
    ctx->pc = 0x142dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142e00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x142e00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142e04: 0x0  nop
    ctx->pc = 0x142e04u;
    // NOP
    // 0x142e08: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x142e08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x142e0c: 0x0  nop
    ctx->pc = 0x142e0cu;
    // NOP
    // 0x142e10: 0x4501002e  bc1t        . + 4 + (0x2E << 2)
    ctx->pc = 0x142E10u;
    {
        const bool branch_taken_0x142e10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x142e10) {
            ctx->pc = 0x142ECCu;
            goto label_142ecc;
        }
    }
    ctx->pc = 0x142E18u;
    // 0x142e18: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142e1c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142e20: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x142e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142e24: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x142e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x142e28: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x142e28u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x142e2c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x142e2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x142e30: 0xc048f98  jal         func_123E60
    ctx->pc = 0x142E30u;
    SET_GPR_U32(ctx, 31, 0x142E38u);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x142E30u, 0x142E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142E38u;
label_142e38:
    // 0x142e38: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x142E38u;
    {
        const bool branch_taken_0x142e38 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x142e38) {
            ctx->pc = 0x142E54u;
            goto label_142e54;
        }
    }
    ctx->pc = 0x142E40u;
    // 0x142e40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x142e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142e44: 0x0  nop
    ctx->pc = 0x142e44u;
    // NOP
    // 0x142e48: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x142e48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x142e4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x142E4Cu;
    {
        const bool branch_taken_0x142e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142e4c) {
            ctx->pc = 0x142E70u;
            goto label_142e70;
        }
    }
    ctx->pc = 0x142E54u;
label_142e54:
    // 0x142e54: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x142e54u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x142e58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x142e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x142e5c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x142e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x142e60: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x142e60u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142e64: 0x0  nop
    ctx->pc = 0x142e64u;
    // NOP
    // 0x142e68: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x142e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x142e6c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x142e6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_142e70:
    // 0x142e70: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142e70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142e74: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142e74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142e78: 0x24864050  addiu       $a2, $a0, 0x4050
    ctx->pc = 0x142e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142e7c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x142e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x142e80: 0xc4a000cc  lwc1        $f0, 0xCC($a1)
    ctx->pc = 0x142e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142e84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x142e84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x142e88: 0x0  nop
    ctx->pc = 0x142e88u;
    // NOP
    // 0x142e8c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x142E8Cu;
    {
        const bool branch_taken_0x142e8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x142e8c) {
            ctx->pc = 0x142ECCu;
            goto label_142ecc;
        }
    }
    ctx->pc = 0x142E94u;
    // 0x142e94: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142e94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142e98: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x142e98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x142e9c: 0x25054050  addiu       $a1, $t0, 0x4050
    ctx->pc = 0x142e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x142ea0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x142ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x142ea4: 0xc48100b4  lwc1        $f1, 0xB4($a0)
    ctx->pc = 0x142ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142ea8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142eac: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x142eacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
    // 0x142eb0: 0x24e64050  addiu       $a2, $a3, 0x4050
    ctx->pc = 0x142eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 16464));
    // 0x142eb4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x142eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x142eb8: 0xc48000c4  lwc1        $f0, 0xC4($a0)
    ctx->pc = 0x142eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142ebc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x142ebcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x142ec0: 0xe48000c4  swc1        $f0, 0xC4($a0)
    ctx->pc = 0x142ec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 196), bits); }
    // 0x142ec4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x142EC4u;
    {
        const bool branch_taken_0x142ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142ec4) {
            ctx->pc = 0x142F60u;
            goto label_142f60;
        }
    }
    ctx->pc = 0x142ECCu;
label_142ecc:
    // 0x142ecc: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142eccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142ed0: 0x3c0a0083  lui         $t2, 0x83
    ctx->pc = 0x142ed0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)131 << 16));
    // 0x142ed4: 0x25444050  addiu       $a0, $t2, 0x4050
    ctx->pc = 0x142ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 16464));
    // 0x142ed8: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x142ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x142edc: 0xc4c100b0  lwc1        $f1, 0xB0($a2)
    ctx->pc = 0x142edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142ee0: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142ee4: 0x3c090083  lui         $t1, 0x83
    ctx->pc = 0x142ee4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)131 << 16));
    // 0x142ee8: 0x25244050  addiu       $a0, $t1, 0x4050
    ctx->pc = 0x142ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 16464));
    // 0x142eec: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x142eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x142ef0: 0xc46000c0  lwc1        $f0, 0xC0($v1)
    ctx->pc = 0x142ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142ef4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x142ef4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x142ef8: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x142ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x142efc: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142f00: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142f04: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x142f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142f08: 0x826021  addu        $t4, $a0, $v0
    ctx->pc = 0x142f08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x142f0c: 0xc58100b4  lwc1        $f1, 0xB4($t4)
    ctx->pc = 0x142f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142f10: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142f14: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x142f14u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x142f18: 0x256a4050  addiu       $t2, $t3, 0x4050
    ctx->pc = 0x142f18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16464));
    // 0x142f1c: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x142f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x142f20: 0xc44000c4  lwc1        $f0, 0xC4($v0)
    ctx->pc = 0x142f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142f24: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x142f24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x142f28: 0xe44000c4  swc1        $f0, 0xC4($v0)
    ctx->pc = 0x142f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 196), bits); }
    // 0x142f2c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142f30: 0x3c090083  lui         $t1, 0x83
    ctx->pc = 0x142f30u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)131 << 16));
    // 0x142f34: 0x25224050  addiu       $v0, $t1, 0x4050
    ctx->pc = 0x142f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 16464));
    // 0x142f38: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x142f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x142f3c: 0xc4a100b8  lwc1        $f1, 0xB8($a1)
    ctx->pc = 0x142f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142f40: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x142f40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142f44: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x142f44u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x142f48: 0x25054050  addiu       $a1, $t0, 0x4050
    ctx->pc = 0x142f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x142f4c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x142f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x142f50: 0xc48000c8  lwc1        $f0, 0xC8($a0)
    ctx->pc = 0x142f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142f54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x142f54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x142f58: 0xe48000c8  swc1        $f0, 0xC8($a0)
    ctx->pc = 0x142f58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x142f5c: 0x0  nop
    ctx->pc = 0x142f5cu;
    // NOP
label_142f60:
    // 0x142f60: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x142F60u;
    {
        const bool branch_taken_0x142f60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x142f60) {
            ctx->pc = 0x142FF8u;
            goto label_142ff8;
        }
    }
    ctx->pc = 0x142F68u;
    // 0x142f68: 0x9387884c  lbu         $a3, -0x77B4($gp)
    ctx->pc = 0x142f68u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142f6c: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x142f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x142f70: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x142f70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x142f74: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142f78: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x142f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142f7c: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x142f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x142f80: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x142f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142f84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142f88: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x142f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142f8c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x142f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142f90: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x142f90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x142f94: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x142f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x142f98: 0x24448a90  addiu       $a0, $v0, -0x7570
    ctx->pc = 0x142f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937232));
    // 0x142f9c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x142f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x142fa0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x142fa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x142fa4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x142fa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x142fa8: 0x104200  sll         $t0, $s0, 8
    ctx->pc = 0x142fa8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142fac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x142facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x142fb0: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x142fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x142fb4: 0x885021  addu        $t2, $a0, $t0
    ctx->pc = 0x142fb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x142fb8: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x142fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142fbc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x142fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x142fc0: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x142fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x142fc4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x142fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x142fc8: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x142fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x142fcc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x142fccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x142fd0: 0x24894050  addiu       $t1, $a0, 0x4050
    ctx->pc = 0x142fd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x142fd4: 0x1254021  addu        $t0, $t1, $a1
    ctx->pc = 0x142fd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x142fd8: 0x94e40008  lhu         $a0, 0x8($a3)
    ctx->pc = 0x142fd8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x142fdc: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x142fdcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x142fe0: 0xc54c00c0  lwc1        $f12, 0xC0($t2)
    ctx->pc = 0x142fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x142fe4: 0xc44d00c4  lwc1        $f13, 0xC4($v0)
    ctx->pc = 0x142fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x142fe8: 0xc50e00c8  lwc1        $f14, 0xC8($t0)
    ctx->pc = 0x142fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x142fec: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x142fecu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x142ff0: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x142FF0u;
    SET_GPR_U32(ctx, 31, 0x142FF8u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x142FF0u, 0x142FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142FF8u;
label_142ff8:
    // 0x142ff8: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x142ff8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x142ffc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x142ffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x143000: 0x44a00  sll         $t1, $a0, 8
    ctx->pc = 0x143000u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x143004: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143008: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x143008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x14300c: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x14300cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x143010: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x143010u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x143014: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x143014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x143018: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x143018u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14301c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14301cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x143020: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143024: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x143024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x143028: 0x24c34050  addiu       $v1, $a2, 0x4050
    ctx->pc = 0x143028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x14302c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x143030: 0x94e4000a  lhu         $a0, 0xA($a3)
    ctx->pc = 0x143030u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x143034: 0xc44f00bc  lwc1        $f15, 0xBC($v0)
    ctx->pc = 0x143034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x143038: 0xc048610  jal         func_121840
    ctx->pc = 0x143038u;
    SET_GPR_U32(ctx, 31, 0x143040u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x143038u, 0x143040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143040u;
label_143040:
    // 0x143040: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143044: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x143044u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
    // 0x143048: 0x24e34050  addiu       $v1, $a3, 0x4050
    ctx->pc = 0x143048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 16464));
    // 0x14304c: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x14304cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143050: 0x85070058  lh          $a3, 0x58($t0)
    ctx->pc = 0x143050u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 88)));
    // 0x143054: 0x7a43c  dsll32      $s4, $a3, 16
    ctx->pc = 0x143054u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) << (32 + 16));
    // 0x143058: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x143058u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x14305c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x14305cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143060: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143064: 0x24754050  addiu       $s5, $v1, 0x4050
    ctx->pc = 0x143064u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143068: 0x2a42821  addu        $a1, $s5, $a0
    ctx->pc = 0x143068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x14306c: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x14306cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x143070: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143070u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143074: 0xc048f98  jal         func_123E60
    ctx->pc = 0x143074u;
    SET_GPR_U32(ctx, 31, 0x14307Cu);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x143074u, 0x14307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14307Cu;
label_14307c:
    // 0x14307c: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14307Cu;
    {
        const bool branch_taken_0x14307c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x14307c) {
            ctx->pc = 0x1430A8u;
            goto label_1430a8;
        }
    }
    ctx->pc = 0x143084u;
    // 0x143084: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x143084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143088: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x14308c: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x14308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143090: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x143090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x143094: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x143094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x143098: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x143098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x14309c: 0x3482ffff  ori         $v0, $a0, 0xFFFF
    ctx->pc = 0x14309cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1430a0: 0x622824  and         $a1, $v1, $v0
    ctx->pc = 0x1430a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1430a4: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1430a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
label_1430a8:
    // 0x1430a8: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1430a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1430ac: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1430acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1430b0: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1430b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1430b4: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1430b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1430b8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1430b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1430bc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x1430bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x1430c0: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x1430c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1430c4: 0x14440164  bne         $v0, $a0, . + 4 + (0x164 << 2)
    ctx->pc = 0x1430C4u;
    {
        const bool branch_taken_0x1430c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1430c4) {
            ctx->pc = 0x143658u;
            goto label_143658;
        }
    }
    ctx->pc = 0x1430CCu;
    // 0x1430cc: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1430ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1430d0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1430d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1430d4: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1430d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1430d8: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x1430d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1430dc: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x1430dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1430e0: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1430E0u;
    SET_GPR_U32(ctx, 31, 0x1430E8u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1430E0u, 0x1430E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1430E8u;
label_1430e8:
    // 0x1430e8: 0x1040014e  beqz        $v0, . + 4 + (0x14E << 2)
    ctx->pc = 0x1430E8u;
    {
        const bool branch_taken_0x1430e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1430e8) {
            ctx->pc = 0x143624u;
            goto label_143624;
        }
    }
    ctx->pc = 0x1430F0u;
    // 0x1430f0: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1430f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1430f4: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1430f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1430f8: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x1430f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1430fc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1430fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x143100: 0x84860058  lh          $a2, 0x58($a0)
    ctx->pc = 0x143100u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x143104: 0x6a43c  dsll32      $s4, $a2, 16
    ctx->pc = 0x143104u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) << (32 + 16));
    // 0x143108: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x143108u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x14310c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x14310cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143110: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143114: 0x24a64050  addiu       $a2, $a1, 0x4050
    ctx->pc = 0x143114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143118: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x143118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x14311c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x14311cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x143120: 0xc048f98  jal         func_123E60
    ctx->pc = 0x143120u;
    SET_GPR_U32(ctx, 31, 0x143128u);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x143120u, 0x143128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143128u;
label_143128:
    // 0x143128: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x143128u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14312c: 0x1683001e  bne         $s4, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x14312Cu;
    {
        const bool branch_taken_0x14312c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x14312c) {
            ctx->pc = 0x1431A8u;
            goto label_1431a8;
        }
    }
    ctx->pc = 0x143134u;
    // 0x143134: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143134u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143138: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x143138u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x14313c: 0x25644050  addiu       $a0, $t3, 0x4050
    ctx->pc = 0x14313cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 16464));
    // 0x143140: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x143140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143144: 0xa4600058  sh          $zero, 0x58($v1)
    ctx->pc = 0x143144u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x143148: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14314c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14314cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143150: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x143150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143154: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x143154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143158: 0xc4a10060  lwc1        $f1, 0x60($a1)
    ctx->pc = 0x143158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14315c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14315cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143160: 0x0  nop
    ctx->pc = 0x143160u;
    // NOP
    // 0x143164: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x143164u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143168: 0x0  nop
    ctx->pc = 0x143168u;
    // NOP
    // 0x14316c: 0x4500013a  bc1f        . + 4 + (0x13A << 2)
    ctx->pc = 0x14316Cu;
    {
        const bool branch_taken_0x14316c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14316c) {
            ctx->pc = 0x143658u;
            goto label_143658;
        }
    }
    ctx->pc = 0x143174u;
    // 0x143174: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x143174u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x143178: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x143178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14317c: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x14317cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x143180: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x143180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143184: 0xc04f018  jal         func_13C060
    ctx->pc = 0x143184u;
    SET_GPR_U32(ctx, 31, 0x14318Cu);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x143184u, 0x14318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14318Cu;
label_14318c:
    // 0x14318c: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x14318cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x143190: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x143190u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x143194: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x143194u;
    SET_GPR_U32(ctx, 31, 0x14319Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x143194u, 0x14319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14319Cu;
label_14319c:
    // 0x14319c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14319cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1431a0: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x1431A0u;
    {
        const bool branch_taken_0x1431a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1431a0) {
            ctx->pc = 0x143658u;
            goto label_143658;
        }
    }
    ctx->pc = 0x1431A8u;
label_1431a8:
    // 0x1431a8: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1431a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1431ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1431acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1431b0: 0x24544050  addiu       $s4, $v0, 0x4050
    ctx->pc = 0x1431b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1431b4: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x1431b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1431b8: 0x84820058  lh          $v0, 0x58($a0)
    ctx->pc = 0x1431b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1431bc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1431bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1431c0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1431c0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1431c4: 0x14a0002e  bnez        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1431C4u;
    {
        const bool branch_taken_0x1431c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1431c4) {
            ctx->pc = 0x143280u;
            goto label_143280;
        }
    }
    ctx->pc = 0x1431CCu;
    // 0x1431cc: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1431ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1431d0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1431d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1431d4: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x1431d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1431d8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x1431d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1431dc: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x1431dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1431e0: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1431e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1431e4: 0xc048f98  jal         func_123E60
    ctx->pc = 0x1431E4u;
    SET_GPR_U32(ctx, 31, 0x1431ECu);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x1431E4u, 0x1431ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1431ECu;
label_1431ec:
    // 0x1431ec: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1431ecu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1431f0: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1431F0u;
    {
        const bool branch_taken_0x1431f0 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x1431f0) {
            ctx->pc = 0x14320Cu;
            goto label_14320c;
        }
    }
    ctx->pc = 0x1431F8u;
    // 0x1431f8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1431f8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1431fc: 0x0  nop
    ctx->pc = 0x1431fcu;
    // NOP
    // 0x143200: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x143200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x143204: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x143204u;
    {
        const bool branch_taken_0x143204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143204) {
            ctx->pc = 0x143228u;
            goto label_143228;
        }
    }
    ctx->pc = 0x14320Cu;
label_14320c:
    // 0x14320c: 0x112042  srl         $a0, $s1, 1
    ctx->pc = 0x14320cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x143210: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x143210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x143214: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x143214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x143218: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x143218u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14321c: 0x0  nop
    ctx->pc = 0x14321cu;
    // NOP
    // 0x143220: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x143220u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x143224: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x143224u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_143228:
    // 0x143228: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143228u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14322c: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x14322cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x143230: 0x24c44050  addiu       $a0, $a2, 0x4050
    ctx->pc = 0x143230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x143234: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x143234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143238: 0xc4600060  lwc1        $f0, 0x60($v1)
    ctx->pc = 0x143238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14323c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x14323cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143240: 0x0  nop
    ctx->pc = 0x143240u;
    // NOP
    // 0x143244: 0x45000104  bc1f        . + 4 + (0x104 << 2)
    ctx->pc = 0x143244u;
    {
        const bool branch_taken_0x143244 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x143244) {
            ctx->pc = 0x143658u;
            goto label_143658;
        }
    }
    ctx->pc = 0x14324Cu;
    // 0x14324c: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x14324cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x143250: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x143250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x143254: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x143254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x143258: 0x70609e28  paddub      $s3, $v1, $zero
    ctx->pc = 0x143258u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14325c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x14325cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143260: 0xc04f018  jal         func_13C060
    ctx->pc = 0x143260u;
    SET_GPR_U32(ctx, 31, 0x143268u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x143260u, 0x143268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143268u;
label_143268:
    // 0x143268: 0x326700ff  andi        $a3, $s3, 0xFF
    ctx->pc = 0x143268u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x14326c: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x14326cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x143270: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x143270u;
    SET_GPR_U32(ctx, 31, 0x143278u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x143270u, 0x143278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143278u;
label_143278:
    // 0x143278: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x143278u;
    {
        const bool branch_taken_0x143278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143278) {
            ctx->pc = 0x143658u;
            goto label_143658;
        }
    }
    ctx->pc = 0x143280u;
label_143280:
    // 0x143280: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x143280u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x143284: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x143284u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x143288: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x143288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14328c: 0x128200f2  beq         $s4, $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x14328Cu;
    {
        const bool branch_taken_0x14328c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x14328c) {
            ctx->pc = 0x143658u;
            goto label_143658;
        }
    }
    ctx->pc = 0x143294u;
    // 0x143294: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x143294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143298: 0xc050610  jal         func_141840
    ctx->pc = 0x143298u;
    SET_GPR_U32(ctx, 31, 0x1432A0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x143298u, 0x1432A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1432A0u;
label_1432a0:
    // 0x1432a0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1432a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1432a4: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1432a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1432a8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1432a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1432ac: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x1432acu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1432b0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1432b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1432b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1432b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1432b8: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1432b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1432bc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1432bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1432c0: 0x90840064  lbu         $a0, 0x64($a0)
    ctx->pc = 0x1432c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1432c4: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x1432c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1432c8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1432c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1432cc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1432ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1432d0: 0x24a54050  addiu       $a1, $a1, 0x4050
    ctx->pc = 0x1432d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1432d4: 0xa45021  addu        $t2, $a1, $a0
    ctx->pc = 0x1432d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1432d8: 0x95440008  lhu         $a0, 0x8($t2)
    ctx->pc = 0x1432d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x1432dc: 0xc048f98  jal         func_123E60
    ctx->pc = 0x1432DCu;
    SET_GPR_U32(ctx, 31, 0x1432E4u);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x1432DCu, 0x1432E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1432E4u;
label_1432e4:
    // 0x1432e4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1432e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1432e8: 0x16860019  bne         $s4, $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x1432E8u;
    {
        const bool branch_taken_0x1432e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 6));
        if (branch_taken_0x1432e8) {
            ctx->pc = 0x143350u;
            goto label_143350;
        }
    }
    ctx->pc = 0x1432F0u;
    // 0x1432f0: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1432f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1432f4: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x1432f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x1432f8: 0x25044050  addiu       $a0, $t0, 0x4050
    ctx->pc = 0x1432f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x1432fc: 0x854821  addu        $t1, $a0, $a1
    ctx->pc = 0x1432fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143300: 0x91220064  lbu         $v0, 0x64($t1)
    ctx->pc = 0x143300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 100)));
    // 0x143304: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x143304u;
    {
        const bool branch_taken_0x143304 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x143304) {
            ctx->pc = 0x143320u;
            goto label_143320;
        }
    }
    ctx->pc = 0x14330Cu;
    // 0x14330c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14330cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143310: 0x0  nop
    ctx->pc = 0x143310u;
    // NOP
    // 0x143314: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x143314u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x143318: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x143318u;
    {
        const bool branch_taken_0x143318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143318) {
            ctx->pc = 0x14333Cu;
            goto label_14333c;
        }
    }
    ctx->pc = 0x143320u;
label_143320:
    // 0x143320: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x143320u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x143324: 0x30450001  andi        $a1, $v0, 0x1
    ctx->pc = 0x143324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x143328: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x143328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x14332c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14332cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143330: 0x0  nop
    ctx->pc = 0x143330u;
    // NOP
    // 0x143334: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x143334u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x143338: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x143338u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14333c:
    // 0x14333c: 0x104200  sll         $t0, $s0, 8
    ctx->pc = 0x14333cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143340: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143344: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x143344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143348: 0xa83821  addu        $a3, $a1, $t0
    ctx->pc = 0x143348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x14334c: 0xe4e000cc  swc1        $f0, 0xCC($a3)
    ctx->pc = 0x14334cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 204), bits); }
label_143350:
    // 0x143350: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x143350u;
    {
        const bool branch_taken_0x143350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x143350) {
            ctx->pc = 0x1433F8u;
            goto label_1433f8;
        }
    }
    ctx->pc = 0x143358u;
    // 0x143358: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14335c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14335cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143360: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x143360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143364: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x143364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x143368: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x143368u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x14336c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x14336cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x143370: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x143370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x143374: 0x14a40020  bne         $a1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x143374u;
    {
        const bool branch_taken_0x143374 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x143374) {
            ctx->pc = 0x1433F8u;
            goto label_1433f8;
        }
    }
    ctx->pc = 0x14337Cu;
    // 0x14337c: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x14337cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143380: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143384: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x143384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143388: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x143388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14338c: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x14338cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x143390: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143390u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143394: 0xc048f98  jal         func_123E60
    ctx->pc = 0x143394u;
    SET_GPR_U32(ctx, 31, 0x14339Cu);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x143394u, 0x14339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14339Cu;
label_14339c:
    // 0x14339c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14339Cu;
    {
        const bool branch_taken_0x14339c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x14339c) {
            ctx->pc = 0x1433B8u;
            goto label_1433b8;
        }
    }
    ctx->pc = 0x1433A4u;
    // 0x1433a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1433a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1433a8: 0x0  nop
    ctx->pc = 0x1433a8u;
    // NOP
    // 0x1433ac: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1433acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1433b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1433B0u;
    {
        const bool branch_taken_0x1433b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1433b0) {
            ctx->pc = 0x1433D4u;
            goto label_1433d4;
        }
    }
    ctx->pc = 0x1433B8u;
label_1433b8:
    // 0x1433b8: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1433b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1433bc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1433bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1433c0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1433c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1433c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1433c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1433c8: 0x0  nop
    ctx->pc = 0x1433c8u;
    // NOP
    // 0x1433cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1433ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1433d0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1433d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1433d4:
    // 0x1433d4: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1433d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1433d8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1433d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1433dc: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1433dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1433e0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1433e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1433e4: 0xc44000cc  lwc1        $f0, 0xCC($v0)
    ctx->pc = 0x1433e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1433e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1433e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1433ec: 0x0  nop
    ctx->pc = 0x1433ecu;
    // NOP
    // 0x1433f0: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x1433F0u;
    {
        const bool branch_taken_0x1433f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1433f0) {
            ctx->pc = 0x143488u;
            goto label_143488;
        }
    }
    ctx->pc = 0x1433F8u;
label_1433f8:
    // 0x1433f8: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1433f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1433fc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1433fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143400: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x143400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143404: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x143404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x143408: 0xc44100b0  lwc1        $f1, 0xB0($v0)
    ctx->pc = 0x143408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14340c: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x14340cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143410: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143414: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x143414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143418: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x143418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14341c: 0xc4a000c0  lwc1        $f0, 0xC0($a1)
    ctx->pc = 0x14341cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143420: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x143420u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x143424: 0xe4a000c0  swc1        $f0, 0xC0($a1)
    ctx->pc = 0x143424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 192), bits); }
    // 0x143428: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143428u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14342c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14342cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143430: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x143430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143434: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x143434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x143438: 0xc44100b4  lwc1        $f1, 0xB4($v0)
    ctx->pc = 0x143438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14343c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x14343cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143440: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143444: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x143444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143448: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x143448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14344c: 0xc48000c4  lwc1        $f0, 0xC4($a0)
    ctx->pc = 0x14344cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143450: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x143450u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x143454: 0xe48000c4  swc1        $f0, 0xC4($a0)
    ctx->pc = 0x143454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 196), bits); }
    // 0x143458: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x143458u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14345c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x14345cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143460: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x143460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143464: 0x864021  addu        $t0, $a0, $a2
    ctx->pc = 0x143464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x143468: 0xc50100b8  lwc1        $f1, 0xB8($t0)
    ctx->pc = 0x143468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14346c: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x14346cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143470: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143474: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x143474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143478: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x143478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14347c: 0xc4e000c8  lwc1        $f0, 0xC8($a3)
    ctx->pc = 0x14347cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143480: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x143480u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x143484: 0xe4e000c8  swc1        $f0, 0xC8($a3)
    ctx->pc = 0x143484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 200), bits); }
label_143488:
    // 0x143488: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x143488u;
    {
        const bool branch_taken_0x143488 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x143488) {
            ctx->pc = 0x143528u;
            goto label_143528;
        }
    }
    ctx->pc = 0x143490u;
    // 0x143490: 0x9386884c  lbu         $a2, -0x77B4($gp)
    ctx->pc = 0x143490u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x143494: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x143494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x143498: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x143498u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x14349c: 0x3c0a0083  lui         $t2, 0x83
    ctx->pc = 0x14349cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)131 << 16));
    // 0x1434a0: 0x25444050  addiu       $a0, $t2, 0x4050
    ctx->pc = 0x1434a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 16464));
    // 0x1434a4: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1434a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1434a8: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1434a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1434ac: 0x3c090083  lui         $t1, 0x83
    ctx->pc = 0x1434acu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)131 << 16));
    // 0x1434b0: 0x25244050  addiu       $a0, $t1, 0x4050
    ctx->pc = 0x1434b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 16464));
    // 0x1434b4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1434b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1434b8: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x1434b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1434bc: 0x3c050023  lui         $a1, 0x23
    ctx->pc = 0x1434bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)35 << 16));
    // 0x1434c0: 0x24a48a90  addiu       $a0, $a1, -0x7570
    ctx->pc = 0x1434c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937232));
    // 0x1434c4: 0x826021  addu        $t4, $a0, $v0
    ctx->pc = 0x1434c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1434c8: 0x91820000  lbu         $v0, 0x0($t4)
    ctx->pc = 0x1434c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1434cc: 0x304b00ff  andi        $t3, $v0, 0xFF
    ctx->pc = 0x1434ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1434d0: 0x105200  sll         $t2, $s0, 8
    ctx->pc = 0x1434d0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1434d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1434d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1434d8: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1434d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1434dc: 0x8a4821  addu        $t1, $a0, $t2
    ctx->pc = 0x1434dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1434e0: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1434e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1434e4: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1434e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1434e8: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1434e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1434ec: 0x824021  addu        $t0, $a0, $v0
    ctx->pc = 0x1434ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1434f0: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1434f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1434f4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1434f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1434f8: 0x24874050  addiu       $a3, $a0, 0x4050
    ctx->pc = 0x1434f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1434fc: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x1434fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x143500: 0x94c40008  lhu         $a0, 0x8($a2)
    ctx->pc = 0x143500u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x143504: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x143504u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x143508: 0x71603628  paddub      $a2, $t3, $zero
    ctx->pc = 0x143508u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14350c: 0xc52c00c0  lwc1        $f12, 0xC0($t1)
    ctx->pc = 0x14350cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143510: 0xc50d00c4  lwc1        $f13, 0xC4($t0)
    ctx->pc = 0x143510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x143514: 0xc44e00c8  lwc1        $f14, 0xC8($v0)
    ctx->pc = 0x143514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x143518: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x143518u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14351c: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x14351Cu;
    SET_GPR_U32(ctx, 31, 0x143524u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x14351Cu, 0x143524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143524u;
label_143524:
    // 0x143524: 0x0  nop
    ctx->pc = 0x143524u;
    // NOP
label_143528:
    // 0x143528: 0x103a00  sll         $a3, $s0, 8
    ctx->pc = 0x143528u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14352c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14352cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143530: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x143530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143534: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x143534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x143538: 0xc44100cc  lwc1        $f1, 0xCC($v0)
    ctx->pc = 0x143538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14353c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14353cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143540: 0x0  nop
    ctx->pc = 0x143540u;
    // NOP
    // 0x143544: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x143544u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143548: 0x0  nop
    ctx->pc = 0x143548u;
    // NOP
    // 0x14354c: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x14354Cu;
    {
        const bool branch_taken_0x14354c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14354c) {
            ctx->pc = 0x1435D0u;
            goto label_1435d0;
        }
    }
    ctx->pc = 0x143554u;
    // 0x143554: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x143554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143558: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x14355c: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x14355cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143560: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x143560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x143564: 0x94850008  lhu         $a1, 0x8($a0)
    ctx->pc = 0x143564u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x143568: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x143568u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14356c: 0xc048f98  jal         func_123E60
    ctx->pc = 0x14356Cu;
    SET_GPR_U32(ctx, 31, 0x143574u);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x14356Cu, 0x143574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143574u;
label_143574:
    // 0x143574: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x143574u;
    {
        const bool branch_taken_0x143574 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x143574) {
            ctx->pc = 0x143590u;
            goto label_143590;
        }
    }
    ctx->pc = 0x14357Cu;
    // 0x14357c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14357cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143580: 0x0  nop
    ctx->pc = 0x143580u;
    // NOP
    // 0x143584: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x143584u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x143588: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x143588u;
    {
        const bool branch_taken_0x143588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143588) {
            ctx->pc = 0x1435ACu;
            goto label_1435ac;
        }
    }
    ctx->pc = 0x143590u;
label_143590:
    // 0x143590: 0x23042  srl         $a2, $v0, 1
    ctx->pc = 0x143590u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x143594: 0x30480001  andi        $t0, $v0, 0x1
    ctx->pc = 0x143594u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x143598: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x143598u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x14359c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x14359cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1435a0: 0x0  nop
    ctx->pc = 0x1435a0u;
    // NOP
    // 0x1435a4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1435a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1435a8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1435a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1435ac:
    // 0x1435ac: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1435acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1435b0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1435b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1435b4: 0x248a4050  addiu       $t2, $a0, 0x4050
    ctx->pc = 0x1435b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1435b8: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1435b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1435bc: 0xc44000cc  lwc1        $f0, 0xCC($v0)
    ctx->pc = 0x1435bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1435c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1435c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1435c4: 0x0  nop
    ctx->pc = 0x1435c4u;
    // NOP
    // 0x1435c8: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x1435C8u;
    {
        const bool branch_taken_0x1435c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1435c8) {
            ctx->pc = 0x143658u;
            goto label_143658;
        }
    }
    ctx->pc = 0x1435D0u;
label_1435d0:
    // 0x1435d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1435d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1435d4: 0x9385884c  lbu         $a1, -0x77B4($gp)
    ctx->pc = 0x1435d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1435d8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1435d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1435dc: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x1435dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1435e0: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1435e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1435e4: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x1435e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1435e8: 0x824821  addu        $t1, $a0, $v0
    ctx->pc = 0x1435e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1435ec: 0x3c083f80  lui         $t0, 0x3F80
    ctx->pc = 0x1435ecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16256 << 16));
    // 0x1435f0: 0x44886800  mtc1        $t0, $f13
    ctx->pc = 0x1435f0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1435f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1435f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1435f8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1435f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1435fc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1435fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143600: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x143600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143604: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x143604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x143608: 0x9524000a  lhu         $a0, 0xA($t1)
    ctx->pc = 0x143608u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 10)));
    // 0x14360c: 0xc46f00bc  lwc1        $f15, 0xBC($v1)
    ctx->pc = 0x14360cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x143610: 0xc048610  jal         func_121840
    ctx->pc = 0x143610u;
    SET_GPR_U32(ctx, 31, 0x143618u);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x143610u, 0x143618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143618u;
label_143618:
    // 0x143618: 0x70404e28  paddub      $t1, $v0, $zero
    ctx->pc = 0x143618u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14361c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14361Cu;
    {
        const bool branch_taken_0x14361c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14361c) {
            ctx->pc = 0x143658u;
            goto label_143658;
        }
    }
    ctx->pc = 0x143624u;
label_143624:
    // 0x143624: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x143624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143628: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x143628u;
    SET_GPR_U32(ctx, 31, 0x143630u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x143628u, 0x143630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143630u;
label_143630:
    // 0x143630: 0x103a00  sll         $a3, $s0, 8
    ctx->pc = 0x143630u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143634: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143638: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x143638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x14363c: 0x473021  addu        $a2, $v0, $a3
    ctx->pc = 0x14363cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x143640: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x143640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x143644: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x143644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x143648: 0x34827fff  ori         $v0, $a0, 0x7FFF
    ctx->pc = 0x143648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32767);
    // 0x14364c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x14364cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x143650: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x143650u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x143654: 0x0  nop
    ctx->pc = 0x143654u;
    // NOP
label_143658:
    // 0x143658: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x143658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14365c: 0xc04fb40  jal         func_13ED00
    ctx->pc = 0x14365Cu;
    SET_GPR_U32(ctx, 31, 0x143664u);
    ctx->pc = 0x13ED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ED00u, 0x14365Cu, 0x143664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143664u;
label_143664:
    // 0x143664: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x143664u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143668: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x143668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14366c: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x14366cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x143670: 0x25074050  addiu       $a3, $t0, 0x4050
    ctx->pc = 0x143670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x143674: 0xe3a021  addu        $s4, $a3, $v1
    ctx->pc = 0x143674u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x143678: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x143678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x14367c: 0x30832000  andi        $v1, $a0, 0x2000
    ctx->pc = 0x14367cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
    // 0x143680: 0x24152000  addiu       $s5, $zero, 0x2000
    ctx->pc = 0x143680u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x143684: 0x107503ee  beq         $v1, $s5, . + 4 + (0x3EE << 2)
    ctx->pc = 0x143684u;
    {
        const bool branch_taken_0x143684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x143684) {
            ctx->pc = 0x144640u;
            goto label_144640;
        }
    }
    ctx->pc = 0x14368Cu;
    // 0x14368c: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x14368cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143690: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143694: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x143694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143698: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x143698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x14369c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x14369cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1436a0: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x1436a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1436a4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1436a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1436a8: 0x144602ab  bne         $v0, $a2, . + 4 + (0x2AB << 2)
    ctx->pc = 0x1436A8u;
    {
        const bool branch_taken_0x1436a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1436a8) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x1436B0u;
    // 0x1436b0: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1436b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1436b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1436b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1436b8: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1436b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1436bc: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x1436bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1436c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1436c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1436c4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x1436c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x1436c8: 0x441824  and         $v1, $v0, $a0
    ctx->pc = 0x1436c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1436cc: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x1436ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x1436d0: 0x106402a1  beq         $v1, $a0, . + 4 + (0x2A1 << 2)
    ctx->pc = 0x1436D0u;
    {
        const bool branch_taken_0x1436d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1436d0) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x1436D8u;
    // 0x1436d8: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1436d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1436dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1436dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1436e0: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x1436e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1436e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1436e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1436e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1436e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1436ec: 0x30440020  andi        $a0, $v0, 0x20
    ctx->pc = 0x1436ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1436f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1436f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1436f4: 0x10850298  beq         $a0, $a1, . + 4 + (0x298 << 2)
    ctx->pc = 0x1436F4u;
    {
        const bool branch_taken_0x1436f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1436f4) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x1436FCu;
    // 0x1436fc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1436fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143700: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143704: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x143704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143708: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x143708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14370c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x14370cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x143710: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x143710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x143714: 0x443024  and         $a2, $v0, $a0
    ctx->pc = 0x143714u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x143718: 0x3c140040  lui         $s4, 0x40
    ctx->pc = 0x143718u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)64 << 16));
    // 0x14371c: 0x10d4028e  beq         $a2, $s4, . + 4 + (0x28E << 2)
    ctx->pc = 0x14371Cu;
    {
        const bool branch_taken_0x14371c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 20));
        if (branch_taken_0x14371c) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x143724u;
    // 0x143724: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143728: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x14372c: 0x24a64050  addiu       $a2, $a1, 0x4050
    ctx->pc = 0x14372cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143730: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x143730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x143734: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143738: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14373c: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x14373cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143740: 0xa45821  addu        $t3, $a1, $a0
    ctx->pc = 0x143740u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x143744: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143744u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143748: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14374c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14374cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143750: 0x645021  addu        $t2, $v1, $a0
    ctx->pc = 0x143750u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143754: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x143754u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143758: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x14375c: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x14375cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143760: 0x864821  addu        $t1, $a0, $a2
    ctx->pc = 0x143760u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x143764: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x143764u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143768: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x143768u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x14376c: 0x25044050  addiu       $a0, $t0, 0x4050
    ctx->pc = 0x14376cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x143770: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x143770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x143774: 0x3c083f80  lui         $t0, 0x3F80
    ctx->pc = 0x143774u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16256 << 16));
    // 0x143778: 0x44888000  mtc1        $t0, $f16
    ctx->pc = 0x143778u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14377c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x14377cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x143780: 0xc56c0020  lwc1        $f12, 0x20($t3)
    ctx->pc = 0x143780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143784: 0xc54d0024  lwc1        $f13, 0x24($t2)
    ctx->pc = 0x143784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x143788: 0xc52e0028  lwc1        $f14, 0x28($t1)
    ctx->pc = 0x143788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14378c: 0xc4ef0040  lwc1        $f15, 0x40($a3)
    ctx->pc = 0x14378cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x143790: 0xc04917c  jal         func_1245F0
    ctx->pc = 0x143790u;
    SET_GPR_U32(ctx, 31, 0x143798u);
    ctx->pc = 0x1245F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1245F0u, 0x143790u, 0x143798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143798u;
label_143798:
    // 0x143798: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143798u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14379c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14379cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1437a0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1437a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1437a4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1437a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1437a8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1437a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1437ac: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x1437acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x1437b0: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x1437b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1437b4: 0x14730021  bne         $v1, $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x1437B4u;
    {
        const bool branch_taken_0x1437b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x1437b4) {
            ctx->pc = 0x14383Cu;
            goto label_14383c;
        }
    }
    ctx->pc = 0x1437BCu;
    // 0x1437bc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1437bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1437c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1437c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1437c4: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x1437c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1437c8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1437c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1437cc: 0xc4810044  lwc1        $f1, 0x44($a0)
    ctx->pc = 0x1437ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1437d0: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1437d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1437d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1437d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1437d8: 0x24544050  addiu       $s4, $v0, 0x4050
    ctx->pc = 0x1437d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1437dc: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x1437dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1437e0: 0xc4800040  lwc1        $f0, 0x40($a0)
    ctx->pc = 0x1437e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1437e4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1437e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1437e8: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1437e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1437ec: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1437ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1437f0: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x1437f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1437f4: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1437f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1437f8: 0xc4800044  lwc1        $f0, 0x44($a0)
    ctx->pc = 0x1437f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1437fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1437fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x143800: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143800u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143804: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143808: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x143808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14380c: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x14380cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143810: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x143810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x143814: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143814u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143818: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14381c: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x14381cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143820: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x143820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x143824: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x143824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x143828: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x143828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x14382c: 0x832824  and         $a1, $a0, $v1
    ctx->pc = 0x14382cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x143830: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x143830u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x143834: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x143834u;
    {
        const bool branch_taken_0x143834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143834) {
            ctx->pc = 0x143868u;
            goto label_143868;
        }
    }
    ctx->pc = 0x14383Cu;
label_14383c:
    // 0x14383c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x14383cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143840: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143844: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x143844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143848: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x143848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14384c: 0xc4400044  lwc1        $f0, 0x44($v0)
    ctx->pc = 0x14384cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143850: 0x103a00  sll         $a3, $s0, 8
    ctx->pc = 0x143850u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143854: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143858: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x143858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14385c: 0x67a021  addu        $s4, $v1, $a3
    ctx->pc = 0x14385cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x143860: 0xe6800040  swc1        $f0, 0x40($s4)
    ctx->pc = 0x143860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
    // 0x143864: 0x0  nop
    ctx->pc = 0x143864u;
    // NOP
label_143868:
    // 0x143868: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14386c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14386cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143870: 0x24864050  addiu       $a2, $a0, 0x4050
    ctx->pc = 0x143870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143874: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x143874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x143878: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x143878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14387c: 0x30a40200  andi        $a0, $a1, 0x200
    ctx->pc = 0x14387cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x143880: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x143880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x143884: 0x148301c2  bne         $a0, $v1, . + 4 + (0x1C2 << 2)
    ctx->pc = 0x143884u;
    {
        const bool branch_taken_0x143884 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x143884) {
            ctx->pc = 0x143F90u;
            goto label_143f90;
        }
    }
    ctx->pc = 0x14388Cu;
    // 0x14388c: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x14388cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143890: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143894: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x143894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143898: 0x85a021  addu        $s4, $a0, $a1
    ctx->pc = 0x143898u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14389c: 0x96840008  lhu         $a0, 0x8($s4)
    ctx->pc = 0x14389cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1438a0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1438a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1438a4: 0xc049060  jal         func_124180
    ctx->pc = 0x1438A4u;
    SET_GPR_U32(ctx, 31, 0x1438ACu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1438A4u, 0x1438ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1438ACu;
label_1438ac:
    // 0x1438ac: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1438acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1438b0: 0x105200  sll         $t2, $s0, 8
    ctx->pc = 0x1438b0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1438b4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1438b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1438b8: 0x24864050  addiu       $a2, $a0, 0x4050
    ctx->pc = 0x1438b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1438bc: 0xca2821  addu        $a1, $a2, $t2
    ctx->pc = 0x1438bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1438c0: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1438c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1438c4: 0x31040010  andi        $a0, $t0, 0x10
    ctx->pc = 0x1438c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16);
    // 0x1438c8: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1438c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1438cc: 0x14890004  bne         $a0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1438CCu;
    {
        const bool branch_taken_0x1438cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        if (branch_taken_0x1438cc) {
            ctx->pc = 0x1438E0u;
            goto label_1438e0;
        }
    }
    ctx->pc = 0x1438D4u;
    // 0x1438d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1438d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1438d8: 0x0  nop
    ctx->pc = 0x1438d8u;
    // NOP
    // 0x1438dc: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1438dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_1438e0:
    // 0x1438e0: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1438e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1438e4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1438e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1438e8: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x1438e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1438ec: 0xa24021  addu        $t0, $a1, $v0
    ctx->pc = 0x1438ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1438f0: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x1438f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1438f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1438f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1438f8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1438f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1438fc: 0x25070030  addiu       $a3, $t0, 0x30
    ctx->pc = 0x1438fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x143900: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x143900u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x143904: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x143904u;
    SET_GPR_U32(ctx, 31, 0x14390Cu);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x143904u, 0x14390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14390Cu;
label_14390c:
    // 0x14390c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x14390cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143910: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143914: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x143914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143918: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x143918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14391c: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x14391cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143920: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x143920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143924: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x143924u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x143928: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x143928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x14392c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14392cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143930: 0x0  nop
    ctx->pc = 0x143930u;
    // NOP
    // 0x143934: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x143934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x143938: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143938u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14393c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14393cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143940: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x143940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143944: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x143944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x143948: 0xc4410038  lwc1        $f1, 0x38($v0)
    ctx->pc = 0x143948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14394c: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x14394cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143950: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x143950u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x143954: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x143954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x143958: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x143958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x14395c: 0xc04a240  jal         func_128900
    ctx->pc = 0x14395Cu;
    SET_GPR_U32(ctx, 31, 0x143964u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x14395Cu, 0x143964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143964u;
label_143964:
    // 0x143964: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143964u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143968: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x143968u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14396c: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x14396cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143970: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x143970u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143974: 0x0  nop
    ctx->pc = 0x143974u;
    // NOP
    // 0x143978: 0x4501004d  bc1t        . + 4 + (0x4D << 2)
    ctx->pc = 0x143978u;
    {
        const bool branch_taken_0x143978 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x143978) {
            ctx->pc = 0x143AB0u;
            goto label_143ab0;
        }
    }
    ctx->pc = 0x143980u;
    // 0x143980: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x143980u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x143984: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x143984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143988: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x143988u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14398c: 0x0  nop
    ctx->pc = 0x14398cu;
    // NOP
    // 0x143990: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    ctx->pc = 0x143990u;
    {
        const bool branch_taken_0x143990 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x143990) {
            ctx->pc = 0x143AB0u;
            goto label_143ab0;
        }
    }
    ctx->pc = 0x143998u;
    // 0x143998: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x143998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14399c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14399cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1439a0: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x1439a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1439a4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1439a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1439a8: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1439A8u;
    SET_GPR_U32(ctx, 31, 0x1439B0u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1439A8u, 0x1439B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1439B0u;
label_1439b0:
    // 0x1439b0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1439b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1439b4: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1439b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1439b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1439b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1439bc: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x1439bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1439c0: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1439c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1439c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1439c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1439c8: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x1439c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1439cc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1439ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1439d0: 0x10650029  beq         $v1, $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1439D0u;
    {
        const bool branch_taken_0x1439d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1439d0) {
            ctx->pc = 0x143A78u;
            goto label_143a78;
        }
    }
    ctx->pc = 0x1439D8u;
    // 0x1439d8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1439d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1439dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1439dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1439e0: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x1439e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1439e4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1439e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1439e8: 0xc4a10030  lwc1        $f1, 0x30($a1)
    ctx->pc = 0x1439e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1439ec: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1439ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1439f0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1439f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1439f4: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1439f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1439f8: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1439f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1439fc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1439fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143a00: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x143a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143a04: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x143a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x143a08: 0xc4610034  lwc1        $f1, 0x34($v1)
    ctx->pc = 0x143a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143a0c: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x143a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143a10: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x143a10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x143a14: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x143a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x143a18: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143a18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143a1c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143a20: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x143a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143a24: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x143a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143a28: 0xc4410038  lwc1        $f1, 0x38($v0)
    ctx->pc = 0x143a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143a2c: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x143a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143a30: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x143a30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x143a34: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x143a34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x143a38: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143a38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143a3c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143a40: 0x24864050  addiu       $a2, $a0, 0x4050
    ctx->pc = 0x143a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143a44: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x143a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x143a48: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x143a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x143a4c: 0x24a80020  addiu       $t0, $a1, 0x20
    ctx->pc = 0x143a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x143a50: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x143a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x143a54: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x143a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x143a58: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x143a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143a5c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x143a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143a60: 0xe5030000  swc1        $f3, 0x0($t0)
    ctx->pc = 0x143a60u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x143a64: 0xe5020004  swc1        $f2, 0x4($t0)
    ctx->pc = 0x143a64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x143a68: 0xe5010008  swc1        $f1, 0x8($t0)
    ctx->pc = 0x143a68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x143a6c: 0xe500000c  swc1        $f0, 0xC($t0)
    ctx->pc = 0x143a6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x143a70: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x143A70u;
    {
        const bool branch_taken_0x143a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143a70) {
            ctx->pc = 0x143AB0u;
            goto label_143ab0;
        }
    }
    ctx->pc = 0x143A78u;
label_143a78:
    // 0x143a78: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143a78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143a7c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143a80: 0x24844050  addiu       $a0, $a0, 0x4050
    ctx->pc = 0x143a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143a84: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x143a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143a88: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x143a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x143a8c: 0x24e40020  addiu       $a0, $a3, 0x20
    ctx->pc = 0x143a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x143a90: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x143a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x143a94: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x143a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x143a98: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x143a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143a9c: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x143a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143aa0: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x143aa0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x143aa4: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x143aa4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x143aa8: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x143aa8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x143aac: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x143aacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_143ab0:
    // 0x143ab0: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143ab4: 0x3c0a0083  lui         $t2, 0x83
    ctx->pc = 0x143ab4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)131 << 16));
    // 0x143ab8: 0x25444050  addiu       $a0, $t2, 0x4050
    ctx->pc = 0x143ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 16464));
    // 0x143abc: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x143abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143ac0: 0xc4c10040  lwc1        $f1, 0x40($a2)
    ctx->pc = 0x143ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143ac4: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x143ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143ac8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x143ac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143acc: 0x0  nop
    ctx->pc = 0x143accu;
    // NOP
    // 0x143ad0: 0x45000065  bc1f        . + 4 + (0x65 << 2)
    ctx->pc = 0x143AD0u;
    {
        const bool branch_taken_0x143ad0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x143ad0) {
            ctx->pc = 0x143C68u;
            goto label_143c68;
        }
    }
    ctx->pc = 0x143AD8u;
    // 0x143ad8: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143adc: 0x3c090083  lui         $t1, 0x83
    ctx->pc = 0x143adcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)131 << 16));
    // 0x143ae0: 0x25244050  addiu       $a0, $t1, 0x4050
    ctx->pc = 0x143ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 16464));
    // 0x143ae4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x143ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143ae8: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x143ae8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x143aec: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143aecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143af0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x143af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x143af4: 0xc049060  jal         func_124180
    ctx->pc = 0x143AF4u;
    SET_GPR_U32(ctx, 31, 0x143AFCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x143AF4u, 0x143AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143AFCu;
label_143afc:
    // 0x143afc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143afcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143b00: 0x106200  sll         $t4, $s0, 8
    ctx->pc = 0x143b00u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143b04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143b08: 0x244b4050  addiu       $t3, $v0, 0x4050
    ctx->pc = 0x143b08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143b0c: 0x16c5021  addu        $t2, $t3, $t4
    ctx->pc = 0x143b0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x143b10: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143b14: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143b18: 0x24894050  addiu       $t1, $a0, 0x4050
    ctx->pc = 0x143b18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143b1c: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x143b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x143b20: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143b20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143b24: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143b28: 0x24884050  addiu       $t0, $a0, 0x4050
    ctx->pc = 0x143b28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143b2c: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x143b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x143b30: 0x95440008  lhu         $a0, 0x8($t2)
    ctx->pc = 0x143b30u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x143b34: 0xc44c0030  lwc1        $f12, 0x30($v0)
    ctx->pc = 0x143b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143b38: 0xc7ad0074  lwc1        $f13, 0x74($sp)
    ctx->pc = 0x143b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x143b3c: 0xc4ae0038  lwc1        $f14, 0x38($a1)
    ctx->pc = 0x143b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x143b40: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x143B40u;
    SET_GPR_U32(ctx, 31, 0x143B48u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x143B40u, 0x143B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143B48u;
label_143b48:
    // 0x143b48: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x143b48u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143b4c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x143b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x143b50: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x143b50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x143b54: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143b54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143b58: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143b5c: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x143b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143b60: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x143b60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x143b64: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x143b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143b68: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143b6c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x143b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143b70: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x143b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x143b74: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143b74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143b78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143b7c: 0x24444050  addiu       $a0, $v0, 0x4050
    ctx->pc = 0x143b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143b80: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x143b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143b84: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143b88: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x143b88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x143b8c: 0x24c84050  addiu       $t0, $a2, 0x4050
    ctx->pc = 0x143b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x143b90: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x143b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x143b94: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x143b94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x143b98: 0x94e40008  lhu         $a0, 0x8($a3)
    ctx->pc = 0x143b98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x143b9c: 0xc46c0020  lwc1        $f12, 0x20($v1)
    ctx->pc = 0x143b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143ba0: 0xc4ad0024  lwc1        $f13, 0x24($a1)
    ctx->pc = 0x143ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x143ba4: 0xc44e0028  lwc1        $f14, 0x28($v0)
    ctx->pc = 0x143ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x143ba8: 0xc04917c  jal         func_1245F0
    ctx->pc = 0x143BA8u;
    SET_GPR_U32(ctx, 31, 0x143BB0u);
    ctx->pc = 0x1245F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1245F0u, 0x143BA8u, 0x143BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BB0u;
label_143bb0:
    // 0x143bb0: 0x70405628  paddub      $t2, $v0, $zero
    ctx->pc = 0x143bb0u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143bb4: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143bb8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143bbc: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x143bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143bc0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x143bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x143bc4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x143bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x143bc8: 0x30a44000  andi        $a0, $a1, 0x4000
    ctx->pc = 0x143bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16384);
    // 0x143bcc: 0x24094000  addiu       $t1, $zero, 0x4000
    ctx->pc = 0x143bccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x143bd0: 0x14890013  bne         $a0, $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x143BD0u;
    {
        const bool branch_taken_0x143bd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        if (branch_taken_0x143bd0) {
            ctx->pc = 0x143C20u;
            goto label_143c20;
        }
    }
    ctx->pc = 0x143BD8u;
    // 0x143bd8: 0x104200  sll         $t0, $s0, 8
    ctx->pc = 0x143bd8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143bdc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143be0: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x143be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143be4: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x143be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x143be8: 0x94430048  lhu         $v1, 0x48($v0)
    ctx->pc = 0x143be8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x143bec: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x143becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x143bf0: 0xa4440048  sh          $a0, 0x48($v0)
    ctx->pc = 0x143bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x143bf4: 0x3089ffff  andi        $t1, $a0, 0xFFFF
    ctx->pc = 0x143bf4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x143bf8: 0x3124ffff  andi        $a0, $t1, 0xFFFF
    ctx->pc = 0x143bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x143bfc: 0x14800086  bnez        $a0, . + 4 + (0x86 << 2)
    ctx->pc = 0x143BFCu;
    {
        const bool branch_taken_0x143bfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x143bfc) {
            ctx->pc = 0x143E18u;
            goto label_143e18;
        }
    }
    ctx->pc = 0x143C04u;
    // 0x143c04: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x143c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143c08: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143c08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143c0c: 0xc051810  jal         func_146040
    ctx->pc = 0x143C0Cu;
    SET_GPR_U32(ctx, 31, 0x143C14u);
    ctx->pc = 0x146040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146040u, 0x143C0Cu, 0x143C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C14u;
label_143c14:
    // 0x143c14: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x143c14u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143c18: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x143C18u;
    {
        const bool branch_taken_0x143c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143c18) {
            ctx->pc = 0x143E18u;
            goto label_143e18;
        }
    }
    ctx->pc = 0x143C20u;
label_143c20:
    // 0x143c20: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143c20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143c24: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143c28: 0x24464050  addiu       $a2, $v0, 0x4050
    ctx->pc = 0x143c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143c2c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x143c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x143c30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x143c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x143c34: 0x2404fdff  addiu       $a0, $zero, -0x201
    ctx->pc = 0x143c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x143c38: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x143c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x143c3c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x143c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x143c40: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143c44: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x143c44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
    // 0x143c48: 0x24e34050  addiu       $v1, $a3, 0x4050
    ctx->pc = 0x143c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 16464));
    // 0x143c4c: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x143c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143c50: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x143c50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x143c54: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x143c54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x143c58: 0xf42024  and         $a0, $a3, $s4
    ctx->pc = 0x143c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & GPR_U64(ctx, 20));
    // 0x143c5c: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x143c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x143c60: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x143C60u;
    {
        const bool branch_taken_0x143c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143c60) {
            ctx->pc = 0x143E18u;
            goto label_143e18;
        }
    }
    ctx->pc = 0x143C68u;
label_143c68:
    // 0x143c68: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x143c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143c6c: 0x3c150083  lui         $s5, 0x83
    ctx->pc = 0x143c6cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)131 << 16));
    // 0x143c70: 0x26a54050  addiu       $a1, $s5, 0x4050
    ctx->pc = 0x143c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 16464));
    // 0x143c74: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x143c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x143c78: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x143c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x143c7c: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x143c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x143c80: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x143c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x143c84: 0x14640064  bne         $v1, $a0, . + 4 + (0x64 << 2)
    ctx->pc = 0x143C84u;
    {
        const bool branch_taken_0x143c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x143c84) {
            ctx->pc = 0x143E18u;
            goto label_143e18;
        }
    }
    ctx->pc = 0x143C8Cu;
    // 0x143c8c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143c90: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x143c90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x143c94: 0x24c34050  addiu       $v1, $a2, 0x4050
    ctx->pc = 0x143c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x143c98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x143c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x143c9c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x143c9cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x143ca0: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x143ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x143ca4: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x143CA4u;
    SET_GPR_U32(ctx, 31, 0x143CACu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x143CA4u, 0x143CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143CACu;
label_143cac:
    // 0x143cac: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x143cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x143cb0: 0xc04a21c  jal         func_128870
    ctx->pc = 0x143CB0u;
    SET_GPR_U32(ctx, 31, 0x143CB8u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x143CB0u, 0x143CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143CB8u;
label_143cb8:
    // 0x143cb8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x143cb8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143cbc: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x143cbcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x143cc0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x143CC0u;
    {
        const bool branch_taken_0x143cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143cc0) {
            ctx->pc = 0x143D50u;
            goto label_143d50;
        }
    }
    ctx->pc = 0x143CC8u;
label_143cc8:
    // 0x143cc8: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x143cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x143ccc: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x143cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x143cd0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x143cd0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x143cd4: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x143cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143cd8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x143cd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x143cdc: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x143cdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x143ce0: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x143ce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x143ce4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x143ce4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143ce8: 0x0  nop
    ctx->pc = 0x143ce8u;
    // NOP
    // 0x143cec: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x143cecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x143cf0: 0xc7a20088  lwc1        $f2, 0x88($sp)
    ctx->pc = 0x143cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x143cf4: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x143cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x143cf8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x143cf8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x143cfc: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x143cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143d00: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x143d00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x143d04: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x143d04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x143d08: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x143d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x143d0c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143d10: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143d10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143d14: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x143d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143d18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x143d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x143d1c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x143d1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x143d20: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x143d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x143d24: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x143d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x143d28: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x143d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x143d2c: 0xc7ae0088  lwc1        $f14, 0x88($sp)
    ctx->pc = 0x143d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x143d30: 0xc049364  jal         func_124D90
    ctx->pc = 0x143D30u;
    SET_GPR_U32(ctx, 31, 0x143D38u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x143D30u, 0x143D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D38u;
label_143d38:
    // 0x143d38: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143d38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143d3c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x143D3Cu;
    {
        const bool branch_taken_0x143d3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x143d3c) {
            ctx->pc = 0x143D60u;
            goto label_143d60;
        }
    }
    ctx->pc = 0x143D44u;
    // 0x143d44: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x143d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x143d48: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x143d48u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143d4c: 0x0  nop
    ctx->pc = 0x143d4cu;
    // NOP
label_143d50:
    // 0x143d50: 0x2a43000a  slti        $v1, $s2, 0xA
    ctx->pc = 0x143d50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x143d54: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x143D54u;
    {
        const bool branch_taken_0x143d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x143d54) {
            ctx->pc = 0x143CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143cc8;
        }
    }
    ctx->pc = 0x143D5Cu;
    // 0x143d5c: 0x0  nop
    ctx->pc = 0x143d5cu;
    // NOP
label_143d60:
    // 0x143d60: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x143d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x143d64: 0x1245000a  beq         $s2, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x143D64u;
    {
        const bool branch_taken_0x143d64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        if (branch_taken_0x143d64) {
            ctx->pc = 0x143D90u;
            goto label_143d90;
        }
    }
    ctx->pc = 0x143D6Cu;
    // 0x143d6c: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x143d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143d70: 0x3c043f4c  lui         $a0, 0x3F4C
    ctx->pc = 0x143d70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16204 << 16));
    // 0x143d74: 0x3482cccd  ori         $v0, $a0, 0xCCCD
    ctx->pc = 0x143d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x143d78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x143d78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143d7c: 0x0  nop
    ctx->pc = 0x143d7cu;
    // NOP
    // 0x143d80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x143d80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143d84: 0x0  nop
    ctx->pc = 0x143d84u;
    // NOP
    // 0x143d88: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x143D88u;
    {
        const bool branch_taken_0x143d88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x143d88) {
            ctx->pc = 0x143DB8u;
            goto label_143db8;
        }
    }
    ctx->pc = 0x143D90u;
label_143d90:
    // 0x143d90: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x143d90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143d94: 0x3c140083  lui         $s4, 0x83
    ctx->pc = 0x143d94u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)131 << 16));
    // 0x143d98: 0x26824050  addiu       $v0, $s4, 0x4050
    ctx->pc = 0x143d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 16464));
    // 0x143d9c: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x143d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x143da0: 0x94a60008  lhu         $a2, 0x8($a1)
    ctx->pc = 0x143da0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x143da4: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x143da4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x143da8: 0xc048dac  jal         func_1236B0
    ctx->pc = 0x143DA8u;
    SET_GPR_U32(ctx, 31, 0x143DB0u);
    ctx->pc = 0x1236B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236B0u, 0x143DA8u, 0x143DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DB0u;
label_143db0:
    // 0x143db0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x143DB0u;
    {
        const bool branch_taken_0x143db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143db0) {
            ctx->pc = 0x143E18u;
            goto label_143e18;
        }
    }
    ctx->pc = 0x143DB8u;
label_143db8:
    // 0x143db8: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143db8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143dbc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143dc0: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x143dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143dc4: 0xa45821  addu        $t3, $a1, $a0
    ctx->pc = 0x143dc4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x143dc8: 0xa5600048  sh          $zero, 0x48($t3)
    ctx->pc = 0x143dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x143dcc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143dd0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143dd4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x143dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143dd8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x143dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143ddc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x143ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x143de0: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x143de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x143de4: 0x839824  and         $s3, $a0, $v1
    ctx->pc = 0x143de4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x143de8: 0xacb30000  sw          $s3, 0x0($a1)
    ctx->pc = 0x143de8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 19));
    // 0x143dec: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143decu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143df0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143df4: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x143df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143df8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x143df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x143dfc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x143dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x143e00: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x143e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x143e04: 0x62a024  and         $s4, $v1, $v0
    ctx->pc = 0x143e04u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x143e08: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x143e08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 20));
    // 0x143e0c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x143e0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143e10: 0xc051810  jal         func_146040
    ctx->pc = 0x143E10u;
    SET_GPR_U32(ctx, 31, 0x143E18u);
    ctx->pc = 0x146040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146040u, 0x143E10u, 0x143E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143E18u;
label_143e18:
    // 0x143e18: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143e18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143e1c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143e20: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x143e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143e24: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x143e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143e28: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x143e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x143e2c: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x143e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x143e30: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x143e30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x143e34: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x143e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x143e38: 0x16240069  bne         $s1, $a0, . + 4 + (0x69 << 2)
    ctx->pc = 0x143E38u;
    {
        const bool branch_taken_0x143e38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        if (branch_taken_0x143e38) {
            ctx->pc = 0x143FE0u;
            goto label_143fe0;
        }
    }
    ctx->pc = 0x143E40u;
    // 0x143e40: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x143e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143e44: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143e48: 0x24a64050  addiu       $a2, $a1, 0x4050
    ctx->pc = 0x143e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143e4c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x143e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x143e50: 0x94830056  lhu         $v1, 0x56($a0)
    ctx->pc = 0x143e50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 86)));
    // 0x143e54: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x143e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x143e58: 0xa4850056  sh          $a1, 0x56($a0)
    ctx->pc = 0x143e58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 86), (uint16_t)GPR_U32(ctx, 5));
    // 0x143e5c: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x143e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x143e60: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x143e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x143e64: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x143E64u;
    {
        const bool branch_taken_0x143e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x143e64) {
            ctx->pc = 0x143ED0u;
            goto label_143ed0;
        }
    }
    ctx->pc = 0x143E6Cu;
    // 0x143e6c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143e70: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x143e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x143e74: 0x24474050  addiu       $a3, $v0, 0x4050
    ctx->pc = 0x143e74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x143e78: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x143e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x143e7c: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x143e7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x143e80: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x143e80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x143e84: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x143e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x143e88: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x143e88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x143e8c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143e90: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x143e90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x143e94: 0x24c34050  addiu       $v1, $a2, 0x4050
    ctx->pc = 0x143e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x143e98: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x143e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143e9c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x143e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x143ea0: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x143ea0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x143ea4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x143ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x143ea8: 0x94234058  lhu         $v1, 0x4058($at)
    ctx->pc = 0x143ea8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x834058u));
    // 0x143eac: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x143eacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x143eb0: 0x94a50008  lhu         $a1, 0x8($a1)
    ctx->pc = 0x143eb0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x143eb4: 0xc0492f8  jal         func_124BE0
    ctx->pc = 0x143EB4u;
    SET_GPR_U32(ctx, 31, 0x143EBCu);
    ctx->pc = 0x124BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BE0u, 0x143EB4u, 0x143EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143EBCu;
label_143ebc:
    // 0x143ebc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143ebcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143ec0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x143ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x143ec4: 0x1684002d  bne         $s4, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x143EC4u;
    {
        const bool branch_taken_0x143ec4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        if (branch_taken_0x143ec4) {
            ctx->pc = 0x143F7Cu;
            goto label_143f7c;
        }
    }
    ctx->pc = 0x143ECCu;
    // 0x143ecc: 0x0  nop
    ctx->pc = 0x143eccu;
    // NOP
label_143ed0:
    // 0x143ed0: 0x10a200  sll         $s4, $s0, 8
    ctx->pc = 0x143ed0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143ed4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143ed8: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x143ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143edc: 0xb42821  addu        $a1, $a1, $s4
    ctx->pc = 0x143edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x143ee0: 0x8caa0000  lw          $t2, 0x0($a1)
    ctx->pc = 0x143ee0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x143ee4: 0x31440020  andi        $a0, $t2, 0x20
    ctx->pc = 0x143ee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)32);
    // 0x143ee8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x143ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x143eec: 0x1086000c  beq         $a0, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x143EECu;
    {
        const bool branch_taken_0x143eec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x143eec) {
            ctx->pc = 0x143F20u;
            goto label_143f20;
        }
    }
    ctx->pc = 0x143EF4u;
    // 0x143ef4: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143ef8: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x143ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x143efc: 0x25044050  addiu       $a0, $t0, 0x4050
    ctx->pc = 0x143efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x143f00: 0x854821  addu        $t1, $a0, $a1
    ctx->pc = 0x143f00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x143f04: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x143f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x143f08: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x143f08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x143f0c: 0x442824  and         $a1, $v0, $a0
    ctx->pc = 0x143f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x143f10: 0x3c080040  lui         $t0, 0x40
    ctx->pc = 0x143f10u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)64 << 16));
    // 0x143f14: 0x14a80012  bne         $a1, $t0, . + 4 + (0x12 << 2)
    ctx->pc = 0x143F14u;
    {
        const bool branch_taken_0x143f14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        if (branch_taken_0x143f14) {
            ctx->pc = 0x143F60u;
            goto label_143f60;
        }
    }
    ctx->pc = 0x143F1Cu;
    // 0x143f1c: 0x0  nop
    ctx->pc = 0x143f1cu;
    // NOP
label_143f20:
    // 0x143f20: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143f24: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143f28: 0x24a74050  addiu       $a3, $a1, 0x4050
    ctx->pc = 0x143f28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143f2c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x143f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x143f30: 0x94440056  lhu         $a0, 0x56($v0)
    ctx->pc = 0x143f30u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 86)));
    // 0x143f34: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x143f34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x143f38: 0x14a00029  bnez        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x143F38u;
    {
        const bool branch_taken_0x143f38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x143f38) {
            ctx->pc = 0x143FE0u;
            goto label_143fe0;
        }
    }
    ctx->pc = 0x143F40u;
    // 0x143f40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x143f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143f44: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x143f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143f48: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x143f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x143f4c: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x143f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x143f50: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x143f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x143f54: 0xa4620056  sh          $v0, 0x56($v1)
    ctx->pc = 0x143f54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 86), (uint16_t)GPR_U32(ctx, 2));
    // 0x143f58: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x143F58u;
    {
        const bool branch_taken_0x143f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143f58) {
            ctx->pc = 0x143FE0u;
            goto label_143fe0;
        }
    }
    ctx->pc = 0x143F60u;
label_143f60:
    // 0x143f60: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x143f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143f64: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143f64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143f68: 0xc06e5c8  jal         func_1B9720
    ctx->pc = 0x143F68u;
    SET_GPR_U32(ctx, 31, 0x143F70u);
    ctx->pc = 0x1B9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9720u, 0x143F68u, 0x143F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143F70u;
label_143f70:
    // 0x143f70: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x143f70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x143f74: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x143F74u;
    {
        const bool branch_taken_0x143f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143f74) {
            ctx->pc = 0x143FE0u;
            goto label_143fe0;
        }
    }
    ctx->pc = 0x143F7Cu;
label_143f7c:
    // 0x143f7c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x143f7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x143f80: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x143F80u;
    SET_GPR_U32(ctx, 31, 0x143F88u);
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x143F80u, 0x143F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143F88u;
label_143f88:
    // 0x143f88: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x143F88u;
    {
        const bool branch_taken_0x143f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143f88) {
            ctx->pc = 0x143FE0u;
            goto label_143fe0;
        }
    }
    ctx->pc = 0x143F90u;
label_143f90:
    // 0x143f90: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x143f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143f94: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143f98: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x143f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143f9c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x143f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x143fa0: 0x94450048  lhu         $a1, 0x48($v0)
    ctx->pc = 0x143fa0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x143fa4: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x143fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x143fa8: 0xa4440048  sh          $a0, 0x48($v0)
    ctx->pc = 0x143fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x143fac: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x143facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x143fb0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x143fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x143fb4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x143FB4u;
    {
        const bool branch_taken_0x143fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x143fb4) {
            ctx->pc = 0x143FE0u;
            goto label_143fe0;
        }
    }
    ctx->pc = 0x143FBCu;
    // 0x143fbc: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x143fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143fc0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x143fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x143fc4: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x143fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x143fc8: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x143fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x143fcc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x143fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x143fd0: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x143fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x143fd4: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x143fd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x143fd8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x143fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x143fdc: 0x0  nop
    ctx->pc = 0x143fdcu;
    // NOP
label_143fe0:
    // 0x143fe0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x143fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x143fe4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x143fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x143fe8: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x143fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x143fec: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x143fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x143ff0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x143ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x143ff4: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x143ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x143ff8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x143ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x143ffc: 0x10450056  beq         $v0, $a1, . + 4 + (0x56 << 2)
    ctx->pc = 0x143FFCu;
    {
        const bool branch_taken_0x143ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x143ffc) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x144004u;
    // 0x144004: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x144004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144008: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x144008u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x14400c: 0x24c54050  addiu       $a1, $a2, 0x4050
    ctx->pc = 0x14400cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x144010: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x144010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x144014: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x144014u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x144018: 0x31050100  andi        $a1, $t0, 0x100
    ctx->pc = 0x144018u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)256);
    // 0x14401c: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x14401cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x144020: 0x10a4004d  beq         $a1, $a0, . + 4 + (0x4D << 2)
    ctx->pc = 0x144020u;
    {
        const bool branch_taken_0x144020 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x144020) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x144028u;
    // 0x144028: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x144028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14402c: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x14402Cu;
    SET_GPR_U32(ctx, 31, 0x144034u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x14402Cu, 0x144034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144034u;
label_144034:
    // 0x144034: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x144034u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144038: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x144038u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14403c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14403cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144040: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x144040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144044: 0xa65021  addu        $t2, $a1, $a2
    ctx->pc = 0x144044u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x144048: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x144048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x14404c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x14404cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x144050: 0x862824  and         $a1, $a0, $a2
    ctx->pc = 0x144050u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x144054: 0xad450000  sw          $a1, 0x0($t2)
    ctx->pc = 0x144054u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 5));
    // 0x144058: 0x104a00  sll         $t1, $s0, 8
    ctx->pc = 0x144058u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14405c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14405cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144060: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x144060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144064: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x144064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x144068: 0x90450050  lbu         $a1, 0x50($v0)
    ctx->pc = 0x144068u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x14406c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x14406cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x144070: 0x240c00ff  addiu       $t4, $zero, 0xFF
    ctx->pc = 0x144070u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x144074: 0x108c0038  beq         $a0, $t4, . + 4 + (0x38 << 2)
    ctx->pc = 0x144074u;
    {
        const bool branch_taken_0x144074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 12));
        if (branch_taken_0x144074) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x14407Cu;
    // 0x14407c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x14407cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144080: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x144080u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x144084: 0x256a4050  addiu       $t2, $t3, 0x4050
    ctx->pc = 0x144084u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16464));
    // 0x144088: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x144088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x14408c: 0x90440050  lbu         $a0, 0x50($v0)
    ctx->pc = 0x14408cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x144090: 0x308900ff  andi        $t1, $a0, 0xFF
    ctx->pc = 0x144090u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x144094: 0x91200  sll         $v0, $t1, 8
    ctx->pc = 0x144094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x144098: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x144098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x14409c: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x14409cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1440a0: 0x824021  addu        $t0, $a0, $v0
    ctx->pc = 0x1440a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1440a4: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x1440a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1440a8: 0x30a40080  andi        $a0, $a1, 0x80
    ctx->pc = 0x1440a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x1440ac: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1440acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1440b0: 0x14870029  bne         $a0, $a3, . + 4 + (0x29 << 2)
    ctx->pc = 0x1440B0u;
    {
        const bool branch_taken_0x1440b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x1440b0) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x1440B8u;
    // 0x1440b8: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1440b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1440bc: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1440bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1440c0: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x1440c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1440c4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1440c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1440c8: 0x90470050  lbu         $a3, 0x50($v0)
    ctx->pc = 0x1440c8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1440cc: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x1440ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1440d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1440d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1440d4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1440D4u;
    {
        const bool branch_taken_0x1440d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1440d4) {
            ctx->pc = 0x144104u;
            goto label_144104;
        }
    }
    ctx->pc = 0x1440DCu;
    // 0x1440dc: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x1440dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1440e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1440e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1440e4: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1440e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1440e8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1440e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1440ec: 0x90440050  lbu         $a0, 0x50($v0)
    ctx->pc = 0x1440ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1440f0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1440f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1440f4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1440F4u;
    SET_GPR_U32(ctx, 31, 0x1440FCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1440F4u, 0x1440FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1440FCu;
label_1440fc:
    // 0x1440fc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1440FCu;
    {
        const bool branch_taken_0x1440fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1440fc) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x144104u;
label_144104:
    // 0x144104: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x144104u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144108: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x144108u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x14410c: 0x25024050  addiu       $v0, $t0, 0x4050
    ctx->pc = 0x14410cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x144110: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x144110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x144114: 0x908a0050  lbu         $t2, 0x50($a0)
    ctx->pc = 0x144114u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x144118: 0x314200ff  andi        $v0, $t2, 0xFF
    ctx->pc = 0x144118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x14411c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x14411cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x144120: 0x1445000d  bne         $v0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x144120u;
    {
        const bool branch_taken_0x144120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x144120) {
            ctx->pc = 0x144158u;
            goto label_144158;
        }
    }
    ctx->pc = 0x144128u;
    // 0x144128: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x144128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14412c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14412cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144130: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x144130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x144134: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x144134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x144138: 0x90890050  lbu         $t1, 0x50($a0)
    ctx->pc = 0x144138u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x14413c: 0x71202628  paddub      $a0, $t1, $zero
    ctx->pc = 0x14413cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x144140: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x144140u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x144144: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x144144u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x144148: 0xc04e648  jal         func_139920
    ctx->pc = 0x144148u;
    SET_GPR_U32(ctx, 31, 0x144150u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x144148u, 0x144150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144150u;
label_144150:
    // 0x144150: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144150u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144154: 0x0  nop
    ctx->pc = 0x144154u;
    // NOP
label_144158:
    // 0x144158: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x144158u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14415c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14415cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144160: 0x24434050  addiu       $v1, $v0, 0x4050
    ctx->pc = 0x144160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x144164: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x144164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x144168: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x144168u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14416c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x14416cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x144170: 0x1241024  and         $v0, $t1, $a0
    ctx->pc = 0x144170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & GPR_U64(ctx, 4));
    // 0x144174: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x144174u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x144178: 0x14470023  bne         $v0, $a3, . + 4 + (0x23 << 2)
    ctx->pc = 0x144178u;
    {
        const bool branch_taken_0x144178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x144178) {
            ctx->pc = 0x144208u;
            goto label_144208;
        }
    }
    ctx->pc = 0x144180u;
    // 0x144180: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x144180u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144184: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x144184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x144188: 0x24464050  addiu       $a2, $v0, 0x4050
    ctx->pc = 0x144188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14418c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x14418cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x144190: 0x94620052  lhu         $v0, 0x52($v1)
    ctx->pc = 0x144190u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 82)));
    // 0x144194: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x144194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x144198: 0xa4640052  sh          $a0, 0x52($v1)
    ctx->pc = 0x144198u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 82), (uint16_t)GPR_U32(ctx, 4));
    // 0x14419c: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x14419cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1441a0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1441a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1441a4: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1441A4u;
    {
        const bool branch_taken_0x1441a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1441a4) {
            ctx->pc = 0x144208u;
            goto label_144208;
        }
    }
    ctx->pc = 0x1441ACu;
    // 0x1441ac: 0x103a00  sll         $a3, $s0, 8
    ctx->pc = 0x1441acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1441b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1441b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1441b4: 0x24684050  addiu       $t0, $v1, 0x4050
    ctx->pc = 0x1441b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1441b8: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1441b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1441bc: 0x8cf40000  lw          $s4, 0x0($a3)
    ctx->pc = 0x1441bcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1441c0: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x1441c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x1441c4: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x1441c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1441c8: 0x284a824  and         $s5, $s4, $a0
    ctx->pc = 0x1441c8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 20) & GPR_U64(ctx, 4));
    // 0x1441cc: 0xacf50000  sw          $s5, 0x0($a3)
    ctx->pc = 0x1441ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 21));
    // 0x1441d0: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x1441d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1441d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1441d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1441d8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1441d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1441dc: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1441dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1441e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1441e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1441e4: 0x30824000  andi        $v0, $a0, 0x4000
    ctx->pc = 0x1441e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x1441e8: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x1441e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1441ec: 0x14460006  bne         $v0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1441ECu;
    {
        const bool branch_taken_0x1441ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1441ec) {
            ctx->pc = 0x144208u;
            goto label_144208;
        }
    }
    ctx->pc = 0x1441F4u;
    // 0x1441f4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1441f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1441f8: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1441f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1441fc: 0xc051810  jal         func_146040
    ctx->pc = 0x1441FCu;
    SET_GPR_U32(ctx, 31, 0x144204u);
    ctx->pc = 0x146040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146040u, 0x1441FCu, 0x144204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144204u;
label_144204:
    // 0x144204: 0x0  nop
    ctx->pc = 0x144204u;
    // NOP
label_144208:
    // 0x144208: 0x97848834  lhu         $a0, -0x77CC($gp)
    ctx->pc = 0x144208u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x14420c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x14420cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x144210: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x144210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x144214: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x144214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144218: 0x10440047  beq         $v0, $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x144218u;
    {
        const bool branch_taken_0x144218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x144218) {
            ctx->pc = 0x144338u;
            goto label_144338;
        }
    }
    ctx->pc = 0x144220u;
    // 0x144220: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x144220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144224: 0x1603002c  bne         $s0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x144224u;
    {
        const bool branch_taken_0x144224 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x144224) {
            ctx->pc = 0x1442D8u;
            goto label_1442d8;
        }
    }
    ctx->pc = 0x14422Cu;
    // 0x14422c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x14422cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144230: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144234: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x144234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144238: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x144238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14423c: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x14423cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x144240: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x144240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x144244: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x144244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x144248: 0x14440023  bne         $v0, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x144248u;
    {
        const bool branch_taken_0x144248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x144248) {
            ctx->pc = 0x1442D8u;
            goto label_1442d8;
        }
    }
    ctx->pc = 0x144250u;
    // 0x144250: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x144250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x144254: 0x94254158  lhu         $a1, 0x4158($at)
    ctx->pc = 0x144254u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x834158u));
    // 0x144258: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x144258u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14425c: 0xc048f98  jal         func_123E60
    ctx->pc = 0x14425Cu;
    SET_GPR_U32(ctx, 31, 0x144264u);
    ctx->pc = 0x123E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E60u, 0x14425Cu, 0x144264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144264u;
label_144264:
    // 0x144264: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144264u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144268: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x144268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x14426c: 0x1482001a  bne         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x14426Cu;
    {
        const bool branch_taken_0x14426c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x14426c) {
            ctx->pc = 0x1442D8u;
            goto label_1442d8;
        }
    }
    ctx->pc = 0x144274u;
    // 0x144274: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x144274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x144278: 0x94234158  lhu         $v1, 0x4158($at)
    ctx->pc = 0x144278u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x834158u));
    // 0x14427c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x14427cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x144280: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x144280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x144284: 0xc049060  jal         func_124180
    ctx->pc = 0x144284u;
    SET_GPR_U32(ctx, 31, 0x14428Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x144284u, 0x14428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14428Cu;
label_14428c:
    // 0x14428c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14428cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x144290: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x144290u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x144294: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x144294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x144298: 0x94264158  lhu         $a2, 0x4158($at)
    ctx->pc = 0x144298u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834158u));
    // 0x14429c: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x14429cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1442a0: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x1442a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1442a4: 0xc7ae0088  lwc1        $f14, 0x88($sp)
    ctx->pc = 0x1442a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1442a8: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1442A8u;
    SET_GPR_U32(ctx, 31, 0x1442B0u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1442A8u, 0x1442B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1442B0u;
label_1442b0:
    // 0x1442b0: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x1442b0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1442b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1442b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1442b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1442b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1442bc: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1442bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1442c0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1442c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1442c4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1442c4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1442c8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1442c8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1442cc: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1442ccu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1442d0: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x1442D0u;
    SET_GPR_U32(ctx, 31, 0x1442D8u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x1442D0u, 0x1442D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1442D8u;
label_1442d8:
    // 0x1442d8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1442d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1442dc: 0x16040016  bne         $s0, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1442DCu;
    {
        const bool branch_taken_0x1442dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x1442dc) {
            ctx->pc = 0x144338u;
            goto label_144338;
        }
    }
    ctx->pc = 0x1442E4u;
    // 0x1442e4: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1442e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1442e8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1442e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1442ec: 0x24ab4050  addiu       $t3, $a1, 0x4050
    ctx->pc = 0x1442ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1442f0: 0x1632021  addu        $a0, $t3, $v1
    ctx->pc = 0x1442f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x1442f4: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x1442f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1442f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1442f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1442fc: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1442fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x144300: 0x146a000d  bne         $v1, $t2, . + 4 + (0xD << 2)
    ctx->pc = 0x144300u;
    {
        const bool branch_taken_0x144300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        if (branch_taken_0x144300) {
            ctx->pc = 0x144338u;
            goto label_144338;
        }
    }
    ctx->pc = 0x144308u;
    // 0x144308: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x144308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14430c: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x14430Cu;
    SET_GPR_U32(ctx, 31, 0x144314u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x14430Cu, 0x144314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144314u;
label_144314:
    // 0x144314: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x144314u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144318: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x144318u;
    {
        const bool branch_taken_0x144318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x144318) {
            ctx->pc = 0x144338u;
            goto label_144338;
        }
    }
    ctx->pc = 0x144320u;
    // 0x144320: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x144320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144324: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x144324u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x144328: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x144328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14432c: 0xc04e648  jal         func_139920
    ctx->pc = 0x14432Cu;
    SET_GPR_U32(ctx, 31, 0x144334u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x14432Cu, 0x144334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144334u;
label_144334:
    // 0x144334: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144334u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_144338:
    // 0x144338: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x144338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14433c: 0x3c130083  lui         $s3, 0x83
    ctx->pc = 0x14433cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)131 << 16));
    // 0x144340: 0x26644050  addiu       $a0, $s3, 0x4050
    ctx->pc = 0x144340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16464));
    // 0x144344: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x144344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x144348: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x144348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14434c: 0x30a40020  andi        $a0, $a1, 0x20
    ctx->pc = 0x14434cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
    // 0x144350: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x144350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x144354: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x144354u;
    {
        const bool branch_taken_0x144354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x144354) {
            ctx->pc = 0x144380u;
            goto label_144380;
        }
    }
    ctx->pc = 0x14435Cu;
    // 0x14435c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x14435cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144360: 0x3c140083  lui         $s4, 0x83
    ctx->pc = 0x144360u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)131 << 16));
    // 0x144364: 0x26844050  addiu       $a0, $s4, 0x4050
    ctx->pc = 0x144364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16464));
    // 0x144368: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x144368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14436c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x14436cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x144370: 0x30a30800  andi        $v1, $a1, 0x800
    ctx->pc = 0x144370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
    // 0x144374: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x144374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x144378: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144378u;
    {
        const bool branch_taken_0x144378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x144378) {
            ctx->pc = 0x144394u;
            goto label_144394;
        }
    }
    ctx->pc = 0x144380u;
label_144380:
    // 0x144380: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x144380u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144384: 0xc0512ac  jal         func_144AB0
    ctx->pc = 0x144384u;
    SET_GPR_U32(ctx, 31, 0x14438Cu);
    ctx->pc = 0x144AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144AB0u, 0x144384u, 0x14438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14438Cu;
label_14438c:
    // 0x14438c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x14438Cu;
    {
        const bool branch_taken_0x14438c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14438c) {
            ctx->pc = 0x144468u;
            goto label_144468;
        }
    }
    ctx->pc = 0x144394u;
label_144394:
    // 0x144394: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x144394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144398: 0x3c110083  lui         $s1, 0x83
    ctx->pc = 0x144398u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)131 << 16));
    // 0x14439c: 0x26244050  addiu       $a0, $s1, 0x4050
    ctx->pc = 0x14439cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16464));
    // 0x1443a0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1443a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1443a4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1443a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1443a8: 0x30a68000  andi        $a2, $a1, 0x8000
    ctx->pc = 0x1443a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x1443ac: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x1443acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1443b0: 0x10c4002d  beq         $a2, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1443B0u;
    {
        const bool branch_taken_0x1443b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1443b0) {
            ctx->pc = 0x144468u;
            goto label_144468;
        }
    }
    ctx->pc = 0x1443B8u;
    // 0x1443b8: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1443b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1443bc: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1443bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1443c0: 0x24a24050  addiu       $v0, $a1, 0x4050
    ctx->pc = 0x1443c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1443c4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1443c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1443c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1443c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1443cc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1443ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1443d0: 0x823824  and         $a3, $a0, $v0
    ctx->pc = 0x1443d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1443d4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1443d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1443d8: 0x10e20023  beq         $a3, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1443D8u;
    {
        const bool branch_taken_0x1443d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1443d8) {
            ctx->pc = 0x144468u;
            goto label_144468;
        }
    }
    ctx->pc = 0x1443E0u;
    // 0x1443e0: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1443e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1443e4: 0x3c140083  lui         $s4, 0x83
    ctx->pc = 0x1443e4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)131 << 16));
    // 0x1443e8: 0x26824050  addiu       $v0, $s4, 0x4050
    ctx->pc = 0x1443e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 16464));
    // 0x1443ec: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1443ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1443f0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1443f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1443f4: 0x30c30004  andi        $v1, $a2, 0x4
    ctx->pc = 0x1443f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x1443f8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1443f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1443fc: 0x1065001a  beq         $v1, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1443FCu;
    {
        const bool branch_taken_0x1443fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1443fc) {
            ctx->pc = 0x144468u;
            goto label_144468;
        }
    }
    ctx->pc = 0x144404u;
    // 0x144404: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x144404u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144408: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14440c: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x14440cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x144410: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x144410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x144414: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x144414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x144418: 0x3c140004  lui         $s4, 0x4
    ctx->pc = 0x144418u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4 << 16));
    // 0x14441c: 0x942024  and         $a0, $a0, $s4
    ctx->pc = 0x14441cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 20));
    // 0x144420: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x144420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x144424: 0x10850010  beq         $a0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x144424u;
    {
        const bool branch_taken_0x144424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x144424) {
            ctx->pc = 0x144468u;
            goto label_144468;
        }
    }
    ctx->pc = 0x14442Cu;
    // 0x14442c: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x14442cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144430: 0x3c0a0083  lui         $t2, 0x83
    ctx->pc = 0x144430u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)131 << 16));
    // 0x144434: 0x25444050  addiu       $a0, $t2, 0x4050
    ctx->pc = 0x144434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 16464));
    // 0x144438: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x144438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14443c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x14443cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x144440: 0x3c082000  lui         $t0, 0x2000
    ctx->pc = 0x144440u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)8192 << 16));
    // 0x144444: 0xa82024  and         $a0, $a1, $t0
    ctx->pc = 0x144444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 8));
    // 0x144448: 0x3c092000  lui         $t1, 0x2000
    ctx->pc = 0x144448u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)8192 << 16));
    // 0x14444c: 0x14890006  bne         $a0, $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14444Cu;
    {
        const bool branch_taken_0x14444c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        if (branch_taken_0x14444c) {
            ctx->pc = 0x144468u;
            goto label_144468;
        }
    }
    ctx->pc = 0x144454u;
    // 0x144454: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x144454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144458: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144458u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14445c: 0xc051d44  jal         func_147510
    ctx->pc = 0x14445Cu;
    SET_GPR_U32(ctx, 31, 0x144464u);
    ctx->pc = 0x147510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147510u, 0x14445Cu, 0x144464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144464u;
label_144464:
    // 0x144464: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144464u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_144468:
    // 0x144468: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x144468u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14446c: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x14446cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x144470: 0x25024050  addiu       $v0, $t0, 0x4050
    ctx->pc = 0x144470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 16464));
    // 0x144474: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x144474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x144478: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x144478u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14447c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x14447cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x144480: 0xe22024  and         $a0, $a3, $v0
    ctx->pc = 0x144480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x144484: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x144484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x144488: 0x1485003f  bne         $a0, $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x144488u;
    {
        const bool branch_taken_0x144488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x144488) {
            ctx->pc = 0x144588u;
            goto label_144588;
        }
    }
    ctx->pc = 0x144490u;
    // 0x144490: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x144490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x144494: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x144494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x144498: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x144498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14449c: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x14449cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1444a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1444a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1444a4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x1444a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1444a8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1444a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1444ac: 0x10440036  beq         $v0, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1444ACu;
    {
        const bool branch_taken_0x1444ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1444ac) {
            ctx->pc = 0x144588u;
            goto label_144588;
        }
    }
    ctx->pc = 0x1444B4u;
    // 0x1444b4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1444b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1444b8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1444b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1444bc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1444bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1444c0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1444c0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1444c4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1444c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1444c8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1444c8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1444cc: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1444CCu;
    SET_GPR_U32(ctx, 31, 0x1444D4u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1444CCu, 0x1444D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1444D4u;
label_1444d4:
    // 0x1444d4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1444d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1444d8: 0x2a03001b  slti        $v1, $s0, 0x1B
    ctx->pc = 0x1444d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x1444dc: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1444DCu;
    {
        const bool branch_taken_0x1444dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1444dc) {
            ctx->pc = 0x144510u;
            goto label_144510;
        }
    }
    ctx->pc = 0x1444E4u;
    // 0x1444e4: 0x2a010021  slti        $at, $s0, 0x21
    ctx->pc = 0x1444e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1444e8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1444E8u;
    {
        const bool branch_taken_0x1444e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1444e8) {
            ctx->pc = 0x144510u;
            goto label_144510;
        }
    }
    ctx->pc = 0x1444F0u;
    // 0x1444f0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1444f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1444f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1444f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1444f8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1444f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1444fc: 0xc04f7dc  jal         func_13DF70
    ctx->pc = 0x1444FCu;
    SET_GPR_U32(ctx, 31, 0x144504u);
    ctx->pc = 0x13DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF70u, 0x1444FCu, 0x144504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144504u;
label_144504:
    // 0x144504: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144504u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144508: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x144508u;
    {
        const bool branch_taken_0x144508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144508) {
            ctx->pc = 0x144568u;
            goto label_144568;
        }
    }
    ctx->pc = 0x144510u;
label_144510:
    // 0x144510: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x144510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x144514: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x144514u;
    {
        const bool branch_taken_0x144514 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x144514) {
            ctx->pc = 0x14453Cu;
            goto label_14453c;
        }
    }
    ctx->pc = 0x14451Cu;
    // 0x14451c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x14451cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144520: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x144520u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x144524: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x144524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x144528: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x144528u;
    SET_GPR_U32(ctx, 31, 0x144530u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x144528u, 0x144530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144530u;
label_144530:
    // 0x144530: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144530u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144534: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x144534u;
    {
        const bool branch_taken_0x144534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144534) {
            ctx->pc = 0x144568u;
            goto label_144568;
        }
    }
    ctx->pc = 0x14453Cu;
label_14453c:
    // 0x14453c: 0x2a02006f  slti        $v0, $s0, 0x6F
    ctx->pc = 0x14453cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)111) ? 1 : 0);
    // 0x144540: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x144540u;
    {
        const bool branch_taken_0x144540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144540) {
            ctx->pc = 0x144568u;
            goto label_144568;
        }
    }
    ctx->pc = 0x144548u;
    // 0x144548: 0x2a010074  slti        $at, $s0, 0x74
    ctx->pc = 0x144548u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x14454c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x14454Cu;
    {
        const bool branch_taken_0x14454c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14454c) {
            ctx->pc = 0x144568u;
            goto label_144568;
        }
    }
    ctx->pc = 0x144554u;
    // 0x144554: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x144554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144558: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x144558u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14455c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x14455cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x144560: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x144560u;
    SET_GPR_U32(ctx, 31, 0x144568u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x144560u, 0x144568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144568u;
label_144568:
    // 0x144568: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x144568u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14456c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x14456cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x144570: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x144570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x144574: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x144574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x144578: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x144578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14457c: 0x2207c  dsll32      $a0, $v0, 1
    ctx->pc = 0x14457cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 1));
    // 0x144580: 0x4207e  dsrl32      $a0, $a0, 1
    ctx->pc = 0x144580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 1));
    // 0x144584: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x144584u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_144588:
    // 0x144588: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x144588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x14458c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x14458cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x144590: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x144590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x144594: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x144594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x144598: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x144598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x14459c: 0x30a40010  andi        $a0, $a1, 0x10
    ctx->pc = 0x14459cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1445a0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1445a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1445a4: 0x14880006  bne         $a0, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1445A4u;
    {
        const bool branch_taken_0x1445a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        if (branch_taken_0x1445a4) {
            ctx->pc = 0x1445C0u;
            goto label_1445c0;
        }
    }
    ctx->pc = 0x1445ACu;
    // 0x1445ac: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1445acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1445b0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1445b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1445b4: 0xc051218  jal         func_144860
    ctx->pc = 0x1445B4u;
    SET_GPR_U32(ctx, 31, 0x1445BCu);
    ctx->pc = 0x144860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144860u, 0x1445B4u, 0x1445BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1445BCu;
label_1445bc:
    // 0x1445bc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1445bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1445c0:
    // 0x1445c0: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1445c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1445c4: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x1445c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
    // 0x1445c8: 0x24e64050  addiu       $a2, $a3, 0x4050
    ctx->pc = 0x1445c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 16464));
    // 0x1445cc: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1445ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1445d0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1445d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1445d4: 0x30aa1000  andi        $t2, $a1, 0x1000
    ctx->pc = 0x1445d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4096);
    // 0x1445d8: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x1445d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1445dc: 0x15440006  bne         $t2, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1445DCu;
    {
        const bool branch_taken_0x1445dc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        if (branch_taken_0x1445dc) {
            ctx->pc = 0x1445F8u;
            goto label_1445f8;
        }
    }
    ctx->pc = 0x1445E4u;
    // 0x1445e4: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1445e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1445e8: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1445e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1445ec: 0xc0515a4  jal         func_145690
    ctx->pc = 0x1445ECu;
    SET_GPR_U32(ctx, 31, 0x1445F4u);
    ctx->pc = 0x145690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145690u, 0x1445ECu, 0x1445F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1445F4u;
label_1445f4:
    // 0x1445f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1445f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1445f8:
    // 0x1445f8: 0x320900ff  andi        $t1, $s0, 0xFF
    ctx->pc = 0x1445f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1445fc: 0x71202628  paddub      $a0, $t1, $zero
    ctx->pc = 0x1445fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x144600: 0xc04fe28  jal         func_13F8A0
    ctx->pc = 0x144600u;
    SET_GPR_U32(ctx, 31, 0x144608u);
    ctx->pc = 0x13F8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8A0u, 0x144600u, 0x144608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144608u;
label_144608:
    // 0x144608: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x144608u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14460c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x14460cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144610: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x144610u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x144614: 0xc04fd64  jal         func_13F590
    ctx->pc = 0x144614u;
    SET_GPR_U32(ctx, 31, 0x14461Cu);
    ctx->pc = 0x13F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F590u, 0x144614u, 0x14461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14461Cu;
label_14461c:
    // 0x14461c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x14461cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144620: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x144620u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x144624: 0xc0501a0  jal         func_140680
    ctx->pc = 0x144624u;
    SET_GPR_U32(ctx, 31, 0x14462Cu);
    ctx->pc = 0x140680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140680u, 0x144624u, 0x14462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14462Cu;
label_14462c:
    // 0x14462c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14462cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x144630: 0x320c00ff  andi        $t4, $s0, 0xFF
    ctx->pc = 0x144630u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x144634: 0x71802628  paddub      $a0, $t4, $zero
    ctx->pc = 0x144634u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
    // 0x144638: 0xc050350  jal         func_140D40
    ctx->pc = 0x144638u;
    SET_GPR_U32(ctx, 31, 0x144640u);
    ctx->pc = 0x140D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140D40u, 0x144638u, 0x144640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144640u;
label_144640:
    // 0x144640: 0x260b0001  addiu       $t3, $s0, 0x1
    ctx->pc = 0x144640u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x144644: 0x71608628  paddub      $s0, $t3, $zero
    ctx->pc = 0x144644u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
label_144648:
    // 0x144648: 0x2a0a0080  slti        $t2, $s0, 0x80
    ctx->pc = 0x144648u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x14464c: 0x1540f699  bnez        $t2, . + 4 + (-0x967 << 2)
    ctx->pc = 0x14464Cu;
    {
        const bool branch_taken_0x14464c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x14464c) {
            ctx->pc = 0x1420B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1420b4;
        }
    }
    ctx->pc = 0x144654u;
    // 0x144654: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x144654u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x144658: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x144658u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14465c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14465cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x144660: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x144660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x144664: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x144664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x144668: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x144668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14466c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14466cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144670: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x144670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x144674: 0x3e00008  jr          $ra
    ctx->pc = 0x144674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14467Cu;
    // 0x14467c: 0x0  nop
    ctx->pc = 0x14467cu;
    // NOP
    ctx->pc = 0x144680u;
}

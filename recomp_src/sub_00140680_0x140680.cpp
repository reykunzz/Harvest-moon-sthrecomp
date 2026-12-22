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

// Function: sub_00140680
// Address: 0x140680 - 0x140d40
void sub_00140680_0x140680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140680_0x140680");
#endif

    switch (ctx->pc) {
        case 0x140734u: goto label_140734;
        case 0x140788u: goto label_140788;
        case 0x1407fcu: goto label_1407fc;
        case 0x140814u: goto label_140814;
        case 0x140a08u: goto label_140a08;
        case 0x140a30u: goto label_140a30;
        case 0x140a58u: goto label_140a58;
        case 0x140b30u: goto label_140b30;
        case 0x140c18u: goto label_140c18;
        case 0x140c44u: goto label_140c44;
        case 0x140c78u: goto label_140c78;
        case 0x140ca4u: goto label_140ca4;
        case 0x140d18u: goto label_140d18;
        default: break;
    }

    ctx->pc = 0x140680u;

    // 0x140680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x140680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x140684: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x140684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x140688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x140688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14068c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140690: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x140694: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x140694u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x140698: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x140698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14069c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14069cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1406a0: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1406a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1406a4: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1406a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1406a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1406a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1406ac: 0x46000b0  bltz        $v1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1406ACu;
    {
        const bool branch_taken_0x1406ac = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1406ac) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x1406B4u;
    // 0x1406b4: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x1406b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1406b8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1406b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1406bc: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x1406bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1406c0: 0x102000ab  beqz        $at, . + 4 + (0xAB << 2)
    ctx->pc = 0x1406C0u;
    {
        const bool branch_taken_0x1406c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1406c0) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x1406C8u;
    // 0x1406c8: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1406c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1406cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1406ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1406d0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1406d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1406d4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1406d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1406d8: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1406d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1406dc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1406dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1406e0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1406e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1406e4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1406e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1406e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1406e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1406ec: 0x146400a0  bne         $v1, $a0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1406ECu;
    {
        const bool branch_taken_0x1406ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1406ec) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x1406F4u;
    // 0x1406f4: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1406f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1406f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1406f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1406fc: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1406fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140700: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140704: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x140704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140708: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x140708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14070c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x14070cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x140710: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x140710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140714: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x140714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x140718: 0x10a4001b  beq         $a1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x140718u;
    {
        const bool branch_taken_0x140718 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x140718) {
            ctx->pc = 0x140788u;
            goto label_140788;
        }
    }
    ctx->pc = 0x140720u;
    // 0x140720: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x140720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140724: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140724u;
    {
        const bool branch_taken_0x140724 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x140724) {
            ctx->pc = 0x140734u;
            goto label_140734;
        }
    }
    ctx->pc = 0x14072Cu;
    // 0x14072c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x14072Cu;
    {
        const bool branch_taken_0x14072c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14072c) {
            ctx->pc = 0x1407FCu;
            goto label_1407fc;
        }
    }
    ctx->pc = 0x140734u;
label_140734:
    // 0x140734: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140734u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140738: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14073c: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x14073cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x140740: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x140740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x140744: 0x24839b20  addiu       $v1, $a0, -0x64E0
    ctx->pc = 0x140744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941472));
    // 0x140748: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x140748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14074c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x14074cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140750: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x140750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140754: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x140754u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x140758: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14075c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14075cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140760: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140760u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x140764: 0x3c120023  lui         $s2, 0x23
    ctx->pc = 0x140764u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)35 << 16));
    // 0x140768: 0x26439b20  addiu       $v1, $s2, -0x64E0
    ctx->pc = 0x140768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941472));
    // 0x14076c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x14076cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140770: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x140770u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x140774: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140774u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140778: 0x2403006a  addiu       $v1, $zero, 0x6A
    ctx->pc = 0x140778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x14077c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x14077cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140780: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x140780u;
    {
        const bool branch_taken_0x140780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140780) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x140788u;
label_140788:
    // 0x140788: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14078c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14078cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140790: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x140794: 0x3c110023  lui         $s1, 0x23
    ctx->pc = 0x140794u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)35 << 16));
    // 0x140798: 0x26239b20  addiu       $v1, $s1, -0x64E0
    ctx->pc = 0x140798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941472));
    // 0x14079c: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x14079cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1407a0: 0x96430004  lhu         $v1, 0x4($s2)
    ctx->pc = 0x1407a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1407a4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1407a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1407a8: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1407a8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1407ac: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1407acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1407b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1407b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1407b4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1407b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1407b8: 0x3c120023  lui         $s2, 0x23
    ctx->pc = 0x1407b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)35 << 16));
    // 0x1407bc: 0x26439b20  addiu       $v1, $s2, -0x64E0
    ctx->pc = 0x1407bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941472));
    // 0x1407c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1407c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1407c4: 0x94650006  lhu         $a1, 0x6($v1)
    ctx->pc = 0x1407c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1407c8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1407c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1407cc: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x1407ccu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1407d0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1407d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1407d4: 0x10600066  beqz        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x1407D4u;
    {
        const bool branch_taken_0x1407d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1407d4) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x1407DCu;
    // 0x1407dc: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x1407dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1407e0: 0x10800063  beqz        $a0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1407E0u;
    {
        const bool branch_taken_0x1407e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1407e0) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x1407E8u;
    // 0x1407e8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1407e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1407ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1407ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1407f0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1407f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1407f4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1407F4u;
    {
        const bool branch_taken_0x1407f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1407f4) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x1407FCu;
label_1407fc:
    // 0x1407fc: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1407fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140800: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140804: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140804u;
    {
        const bool branch_taken_0x140804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x140804) {
            ctx->pc = 0x140814u;
            goto label_140814;
        }
    }
    ctx->pc = 0x14080Cu;
    // 0x14080c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x14080Cu;
    {
        const bool branch_taken_0x14080c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14080c) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x140814u;
label_140814:
    // 0x140814: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140818: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x140818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14081c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x14081cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x140820: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x140820u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x140824: 0x24c34050  addiu       $v1, $a2, 0x4050
    ctx->pc = 0x140824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x140828: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14082c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x14082cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x140830: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140834: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x140834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x140838: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x140838u;
    {
        const bool branch_taken_0x140838 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140838) {
            ctx->pc = 0x140888u;
            goto label_140888;
        }
    }
    ctx->pc = 0x140840u;
    // 0x140840: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140844: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140848: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140848u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14084c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14084cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x140850: 0x24639b20  addiu       $v1, $v1, -0x64E0
    ctx->pc = 0x140850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941472));
    // 0x140854: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140858: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x140858u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14085c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x14085cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140860: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140864: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140868: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140868u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14086c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14086cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x140870: 0x24639b20  addiu       $v1, $v1, -0x64E0
    ctx->pc = 0x140870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941472));
    // 0x140874: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140878: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x140878u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x14087c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x14087cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140880: 0x2403006a  addiu       $v1, $zero, 0x6A
    ctx->pc = 0x140880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x140884: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140884u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_140888:
    // 0x140888: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140888u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14088c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14088cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140890: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140890u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140894: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140898: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14089c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14089cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1408a0: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1408a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1408a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1408a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1408a8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1408a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1408ac: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1408ACu;
    {
        const bool branch_taken_0x1408ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1408ac) {
            ctx->pc = 0x1408FCu;
            goto label_1408fc;
        }
    }
    ctx->pc = 0x1408B4u;
    // 0x1408b4: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1408b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1408b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1408b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1408bc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1408bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1408c0: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x1408c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x1408c4: 0x24639b20  addiu       $v1, $v1, -0x64E0
    ctx->pc = 0x1408c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941472));
    // 0x1408c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1408c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1408cc: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x1408ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1408d0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1408d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1408d4: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1408d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1408d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1408d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1408dc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1408dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1408e0: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x1408e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x1408e4: 0x24639b20  addiu       $v1, $v1, -0x64E0
    ctx->pc = 0x1408e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941472));
    // 0x1408e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1408e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1408ec: 0x94630006  lhu         $v1, 0x6($v1)
    ctx->pc = 0x1408ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1408f0: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1408f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1408f4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1408f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1408f8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1408f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1408fc:
    // 0x1408fc: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1408fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140900: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140904: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140904u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140908: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14090c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14090cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140910: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140914: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x140914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x140918: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14091c: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x14091cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x140920: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x140920u;
    {
        const bool branch_taken_0x140920 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140920) {
            ctx->pc = 0x140970u;
            goto label_140970;
        }
    }
    ctx->pc = 0x140928u;
    // 0x140928: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14092c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14092cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140930: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140930u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x140934: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x140934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x140938: 0x24639b20  addiu       $v1, $v1, -0x64E0
    ctx->pc = 0x140938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941472));
    // 0x14093c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14093cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140940: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x140940u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140944: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140944u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140948: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140948u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14094c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14094cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140950: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140950u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x140954: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x140954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x140958: 0x24639b20  addiu       $v1, $v1, -0x64E0
    ctx->pc = 0x140958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941472));
    // 0x14095c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14095cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140960: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x140960u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x140964: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140964u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140968: 0x2403006a  addiu       $v1, $zero, 0x6A
    ctx->pc = 0x140968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x14096c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x14096cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_140970:
    // 0x140970: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140974: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140978: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x140978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14097c: 0x1483003e  bne         $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x14097Cu;
    {
        const bool branch_taken_0x14097c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14097c) {
            ctx->pc = 0x140A78u;
            goto label_140a78;
        }
    }
    ctx->pc = 0x140984u;
    // 0x140984: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140988: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14098c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14098cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140990: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140994: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140998: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14099c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14099cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1409a0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1409a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1409a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1409a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1409a8: 0x14830033  bne         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1409A8u;
    {
        const bool branch_taken_0x1409a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1409a8) {
            ctx->pc = 0x140A78u;
            goto label_140a78;
        }
    }
    ctx->pc = 0x1409B0u;
    // 0x1409b0: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x1409b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1409b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1409b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1409b8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1409b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1409bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1409bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1409c0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1409c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1409c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1409c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1409c8: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1409c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1409cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1409ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1409d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1409d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1409d4: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1409D4u;
    {
        const bool branch_taken_0x1409d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1409d4) {
            ctx->pc = 0x140A58u;
            goto label_140a58;
        }
    }
    ctx->pc = 0x1409DCu;
    // 0x1409dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1409dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1409e0: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1409E0u;
    {
        const bool branch_taken_0x1409e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1409e0) {
            ctx->pc = 0x140A30u;
            goto label_140a30;
        }
    }
    ctx->pc = 0x1409E8u;
    // 0x1409e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1409e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1409ec: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1409ECu;
    {
        const bool branch_taken_0x1409ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1409ec) {
            ctx->pc = 0x140A08u;
            goto label_140a08;
        }
    }
    ctx->pc = 0x1409F4u;
    // 0x1409f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1409f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1409f8: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1409F8u;
    {
        const bool branch_taken_0x1409f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1409f8) {
            ctx->pc = 0x140A78u;
            goto label_140a78;
        }
    }
    ctx->pc = 0x140A00u;
    // 0x140a00: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x140A00u;
    {
        const bool branch_taken_0x140a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140a00) {
            ctx->pc = 0x140A78u;
            goto label_140a78;
        }
    }
    ctx->pc = 0x140A08u;
label_140a08:
    // 0x140a08: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140a0c: 0x94239bc4  lhu         $v1, -0x643C($at)
    ctx->pc = 0x140a0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BC4u));
    // 0x140a10: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140a10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140a14: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140a18: 0x94239bc6  lhu         $v1, -0x643A($at)
    ctx->pc = 0x140a18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BC6u));
    // 0x140a1c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140a1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140a20: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x140a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x140a24: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140a24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140a28: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x140A28u;
    {
        const bool branch_taken_0x140a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140a28) {
            ctx->pc = 0x140A78u;
            goto label_140a78;
        }
    }
    ctx->pc = 0x140A30u;
label_140a30:
    // 0x140a30: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140a34: 0x94239bc8  lhu         $v1, -0x6438($at)
    ctx->pc = 0x140a34u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BC8u));
    // 0x140a38: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140a38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140a3c: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140a40: 0x94239bca  lhu         $v1, -0x6436($at)
    ctx->pc = 0x140a40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BCAu));
    // 0x140a44: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140a44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140a48: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x140a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x140a4c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140a4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140a50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x140A50u;
    {
        const bool branch_taken_0x140a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140a50) {
            ctx->pc = 0x140A78u;
            goto label_140a78;
        }
    }
    ctx->pc = 0x140A58u;
label_140a58:
    // 0x140a58: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140a5c: 0x94239bcc  lhu         $v1, -0x6434($at)
    ctx->pc = 0x140a5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BCCu));
    // 0x140a60: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140a60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140a64: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140a68: 0x94239bce  lhu         $v1, -0x6432($at)
    ctx->pc = 0x140a68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BCEu));
    // 0x140a6c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140a6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140a70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x140a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x140a74: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140a74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_140a78:
    // 0x140a78: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140a78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140a7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140a80: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x140a80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x140a84: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x140A84u;
    {
        const bool branch_taken_0x140a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140a84) {
            ctx->pc = 0x140B44u;
            goto label_140b44;
        }
    }
    ctx->pc = 0x140A8Cu;
    // 0x140a8c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140a8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140a90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140a94: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x140a94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x140a98: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x140A98u;
    {
        const bool branch_taken_0x140a98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x140a98) {
            ctx->pc = 0x140B44u;
            goto label_140b44;
        }
    }
    ctx->pc = 0x140AA0u;
    // 0x140aa0: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140aa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140aa4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140aa8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140aac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140ab0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140ab4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140ab8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x140ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140abc: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x140abcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x140ac0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x140ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140ac4: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x140AC4u;
    {
        const bool branch_taken_0x140ac4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140ac4) {
            ctx->pc = 0x140B44u;
            goto label_140b44;
        }
    }
    ctx->pc = 0x140ACCu;
    // 0x140acc: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140accu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140ad0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140ad4: 0x2463ffe5  addiu       $v1, $v1, -0x1B
    ctx->pc = 0x140ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
    // 0x140ad8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x140ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x140adc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x140adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x140ae0: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x140ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x140ae4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140ae8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x140ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140aec: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x140aecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x140af0: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x140af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x140af4: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x140AF4u;
    {
        const bool branch_taken_0x140af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140af4) {
            ctx->pc = 0x140B44u;
            goto label_140b44;
        }
    }
    ctx->pc = 0x140AFCu;
    // 0x140afc: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140afcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140b00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140b04: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140b04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140b08: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140b0c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140b10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140b14: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x140b14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x140b18: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140b1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x140b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x140b20: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140B20u;
    {
        const bool branch_taken_0x140b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140b20) {
            ctx->pc = 0x140B30u;
            goto label_140b30;
        }
    }
    ctx->pc = 0x140B28u;
    // 0x140b28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x140B28u;
    {
        const bool branch_taken_0x140b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140b28) {
            ctx->pc = 0x140B44u;
            goto label_140b44;
        }
    }
    ctx->pc = 0x140B30u;
label_140b30:
    // 0x140b30: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x140b30u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140b34: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x140b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x140b38: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140b38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140b3c: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x140b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x140b40: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140b40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_140b44:
    // 0x140b44: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140b44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140b48: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140b48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140b4c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x140b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x140b50: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x140B50u;
    {
        const bool branch_taken_0x140b50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140b50) {
            ctx->pc = 0x140B94u;
            goto label_140b94;
        }
    }
    ctx->pc = 0x140B58u;
    // 0x140b58: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140b58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140b5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140b5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140b60: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x140b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x140b64: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x140B64u;
    {
        const bool branch_taken_0x140b64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140b64) {
            ctx->pc = 0x140B94u;
            goto label_140b94;
        }
    }
    ctx->pc = 0x140B6Cu;
    // 0x140b6c: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140b6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140b70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140b74: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x140b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x140b78: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x140B78u;
    {
        const bool branch_taken_0x140b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x140b78) {
            ctx->pc = 0x140B94u;
            goto label_140b94;
        }
    }
    ctx->pc = 0x140B80u;
    // 0x140b80: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140b80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140b84: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140b88: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x140b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x140b8c: 0x1483004f  bne         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x140B8Cu;
    {
        const bool branch_taken_0x140b8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140b8c) {
            ctx->pc = 0x140CCCu;
            goto label_140ccc;
        }
    }
    ctx->pc = 0x140B94u;
label_140b94:
    // 0x140b94: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140b94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140b98: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140b9c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140ba0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140ba4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140ba8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x140ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140bac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x140bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x140bb0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x140bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x140bb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x140bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140bb8: 0x14830044  bne         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x140BB8u;
    {
        const bool branch_taken_0x140bb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140bb8) {
            ctx->pc = 0x140CCCu;
            goto label_140ccc;
        }
    }
    ctx->pc = 0x140BC0u;
    // 0x140bc0: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140bc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140bc4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x140bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140bc8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x140bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x140bcc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140bd0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140bd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140bd8: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x140bd8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x140bdc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x140bdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x140be0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x140be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x140be4: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x140BE4u;
    {
        const bool branch_taken_0x140be4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140be4) {
            ctx->pc = 0x140CA4u;
            goto label_140ca4;
        }
    }
    ctx->pc = 0x140BECu;
    // 0x140bec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x140becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x140bf0: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x140BF0u;
    {
        const bool branch_taken_0x140bf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140bf0) {
            ctx->pc = 0x140C78u;
            goto label_140c78;
        }
    }
    ctx->pc = 0x140BF8u;
    // 0x140bf8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x140bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x140bfc: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x140BFCu;
    {
        const bool branch_taken_0x140bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140bfc) {
            ctx->pc = 0x140C44u;
            goto label_140c44;
        }
    }
    ctx->pc = 0x140C04u;
    // 0x140c04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x140c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140c08: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140C08u;
    {
        const bool branch_taken_0x140c08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140c08) {
            ctx->pc = 0x140C18u;
            goto label_140c18;
        }
    }
    ctx->pc = 0x140C10u;
    // 0x140c10: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x140C10u;
    {
        const bool branch_taken_0x140c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c10) {
            ctx->pc = 0x140CCCu;
            goto label_140ccc;
        }
    }
    ctx->pc = 0x140C18u;
label_140c18:
    // 0x140c18: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140c1c: 0x94239bd0  lhu         $v1, -0x6430($at)
    ctx->pc = 0x140c1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BD0u));
    // 0x140c20: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x140c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140c24: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x140c24u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x140c28: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140c2c: 0x94249bd2  lhu         $a0, -0x642E($at)
    ctx->pc = 0x140c2cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x229BD2u));
    // 0x140c30: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x140c30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x140c34: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x140c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x140c38: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140c38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140c3c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x140C3Cu;
    {
        const bool branch_taken_0x140c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c3c) {
            ctx->pc = 0x140CCCu;
            goto label_140ccc;
        }
    }
    ctx->pc = 0x140C44u;
label_140c44:
    // 0x140c44: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140c48: 0x94239bd4  lhu         $v1, -0x642C($at)
    ctx->pc = 0x140c48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BD4u));
    // 0x140c4c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140c4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140c50: 0x72408e28  paddub      $s1, $s2, $zero
    ctx->pc = 0x140c50u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x140c54: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140c58: 0x94239bd6  lhu         $v1, -0x642A($at)
    ctx->pc = 0x140c58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BD6u));
    // 0x140c5c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x140c5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140c60: 0x72009628  paddub      $s2, $s0, $zero
    ctx->pc = 0x140c60u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x140c64: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x140c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x140c68: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140c6c: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x140c6cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x140c70: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x140C70u;
    {
        const bool branch_taken_0x140c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c70) {
            ctx->pc = 0x140CCCu;
            goto label_140ccc;
        }
    }
    ctx->pc = 0x140C78u;
label_140c78:
    // 0x140c78: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140c7c: 0x94249bd8  lhu         $a0, -0x6428($at)
    ctx->pc = 0x140c7cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x229BD8u));
    // 0x140c80: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x140c80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x140c84: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140c88: 0x94239bda  lhu         $v1, -0x6426($at)
    ctx->pc = 0x140c88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BDAu));
    // 0x140c8c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140c8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140c90: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x140c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x140c94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140c98: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x140c98u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x140c9c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x140C9Cu;
    {
        const bool branch_taken_0x140c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c9c) {
            ctx->pc = 0x140CCCu;
            goto label_140ccc;
        }
    }
    ctx->pc = 0x140CA4u;
label_140ca4:
    // 0x140ca4: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140ca8: 0x94239bdc  lhu         $v1, -0x6424($at)
    ctx->pc = 0x140ca8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x229BDCu));
    // 0x140cac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x140cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140cb0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x140cb0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x140cb4: 0x3c010023  lui         $at, 0x23
    ctx->pc = 0x140cb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)35 << 16));
    // 0x140cb8: 0x94249bde  lhu         $a0, -0x6422($at)
    ctx->pc = 0x140cb8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x229BDEu));
    // 0x140cbc: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x140cbcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x140cc0: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x140cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x140cc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140cc8: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x140cc8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_140ccc:
    // 0x140ccc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x140cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x140cd0: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x140cd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140cd4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140cd8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140cdc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140ce0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140ce4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140ce8: 0x946300de  lhu         $v1, 0xDE($v1)
    ctx->pc = 0x140ce8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 222)));
    // 0x140cec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x140cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140cf0: 0x10a3000a  beq         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x140CF0u;
    {
        const bool branch_taken_0x140cf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x140cf0) {
            ctx->pc = 0x140D1Cu;
            goto label_140d1c;
        }
    }
    ctx->pc = 0x140CF8u;
    // 0x140cf8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x140cf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x140cfc: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x140cfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x140d00: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x140d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x140d04: 0x72403e28  paddub      $a3, $s2, $zero
    ctx->pc = 0x140d04u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x140d08: 0x72204628  paddub      $t0, $s1, $zero
    ctx->pc = 0x140d08u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x140d0c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x140d0cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140d10: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x140D10u;
    SET_GPR_U32(ctx, 31, 0x140D18u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x140D10u, 0x140D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D18u;
label_140d18:
    // 0x140d18: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x140d18u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_140d1c:
    // 0x140d1c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x140d1cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x140d20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x140d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140d24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x140d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140d28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140d2c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x140d2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x140d30: 0x3e00008  jr          $ra
    ctx->pc = 0x140D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140D38u;
    // 0x140d38: 0x0  nop
    ctx->pc = 0x140d38u;
    // NOP
    // 0x140d3c: 0x0  nop
    ctx->pc = 0x140d3cu;
    // NOP
    ctx->pc = 0x140d40u;
}

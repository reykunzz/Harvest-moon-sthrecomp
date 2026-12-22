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

// Function: sub_0016BFF0
// Address: 0x16bff0 - 0x16c7b0
void sub_0016BFF0_0x16bff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BFF0_0x16bff0");
#endif

    switch (ctx->pc) {
        case 0x16c194u: goto label_16c194;
        case 0x16c1dcu: goto label_16c1dc;
        case 0x16c224u: goto label_16c224;
        case 0x16c26cu: goto label_16c26c;
        case 0x16c2b4u: goto label_16c2b4;
        case 0x16c2fcu: goto label_16c2fc;
        case 0x16c318u: goto label_16c318;
        case 0x16c340u: goto label_16c340;
        case 0x16c380u: goto label_16c380;
        case 0x16c39cu: goto label_16c39c;
        case 0x16c3b8u: goto label_16c3b8;
        case 0x16c3d4u: goto label_16c3d4;
        case 0x16c3f0u: goto label_16c3f0;
        case 0x16c40cu: goto label_16c40c;
        case 0x16c428u: goto label_16c428;
        case 0x16c444u: goto label_16c444;
        case 0x16c460u: goto label_16c460;
        case 0x16c488u: goto label_16c488;
        case 0x16c4e0u: goto label_16c4e0;
        case 0x16c508u: goto label_16c508;
        case 0x16c560u: goto label_16c560;
        case 0x16c570u: goto label_16c570;
        case 0x16c57cu: goto label_16c57c;
        case 0x16c584u: goto label_16c584;
        case 0x16c5b4u: goto label_16c5b4;
        case 0x16c5c4u: goto label_16c5c4;
        case 0x16c5d4u: goto label_16c5d4;
        case 0x16c5e8u: goto label_16c5e8;
        case 0x16c624u: goto label_16c624;
        case 0x16c654u: goto label_16c654;
        case 0x16c764u: goto label_16c764;
        default: break;
    }

    ctx->pc = 0x16bff0u;

    // 0x16bff0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x16bff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x16bff4: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x16bff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x16bff8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16bffc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16bffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16c000: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16c000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16c004: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16c004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16c008: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16c008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16c00c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16c00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16c010: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16c010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16c014: 0xa3a40080  sb          $a0, 0x80($sp)
    ctx->pc = 0x16c014u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 4));
    // 0x16c018: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x16c018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x16c01c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16c01cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16c020: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x16c020u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16c024: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x16c024u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16c028: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x16c028u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16c02c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c030: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x16c030u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c034: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x16c034u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c038: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x16c038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16c03c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c040: 0x108301cf  beq         $a0, $v1, . + 4 + (0x1CF << 2)
    ctx->pc = 0x16C040u;
    {
        const bool branch_taken_0x16c040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c040) {
            ctx->pc = 0x16C780u;
            goto label_16c780;
        }
    }
    ctx->pc = 0x16C048u;
    // 0x16c048: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x16c048u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16c04c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c04cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c050: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c054: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x16c054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x16c058: 0x10650145  beq         $v1, $a1, . + 4 + (0x145 << 2)
    ctx->pc = 0x16C058u;
    {
        const bool branch_taken_0x16c058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x16c058) {
            ctx->pc = 0x16C570u;
            goto label_16c570;
        }
    }
    ctx->pc = 0x16C060u;
    // 0x16c060: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x16c060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x16c064: 0x1064013e  beq         $v1, $a0, . + 4 + (0x13E << 2)
    ctx->pc = 0x16C064u;
    {
        const bool branch_taken_0x16c064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c064) {
            ctx->pc = 0x16C560u;
            goto label_16c560;
        }
    }
    ctx->pc = 0x16C06Cu;
    // 0x16c06c: 0x2415004f  addiu       $s5, $zero, 0x4F
    ctx->pc = 0x16c06cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x16c070: 0x1075013b  beq         $v1, $s5, . + 4 + (0x13B << 2)
    ctx->pc = 0x16C070u;
    {
        const bool branch_taken_0x16c070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x16c070) {
            ctx->pc = 0x16C560u;
            goto label_16c560;
        }
    }
    ctx->pc = 0x16C078u;
    // 0x16c078: 0x2406004e  addiu       $a2, $zero, 0x4E
    ctx->pc = 0x16c078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x16c07c: 0x10660138  beq         $v1, $a2, . + 4 + (0x138 << 2)
    ctx->pc = 0x16C07Cu;
    {
        const bool branch_taken_0x16c07c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x16c07c) {
            ctx->pc = 0x16C560u;
            goto label_16c560;
        }
    }
    ctx->pc = 0x16C084u;
    // 0x16c084: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x16c084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x16c088: 0x10640135  beq         $v1, $a0, . + 4 + (0x135 << 2)
    ctx->pc = 0x16C088u;
    {
        const bool branch_taken_0x16c088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c088) {
            ctx->pc = 0x16C560u;
            goto label_16c560;
        }
    }
    ctx->pc = 0x16C090u;
    // 0x16c090: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x16c090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x16c094: 0x10650132  beq         $v1, $a1, . + 4 + (0x132 << 2)
    ctx->pc = 0x16C094u;
    {
        const bool branch_taken_0x16c094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x16c094) {
            ctx->pc = 0x16C560u;
            goto label_16c560;
        }
    }
    ctx->pc = 0x16C09Cu;
    // 0x16c09c: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x16c09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x16c0a0: 0x1064012f  beq         $v1, $a0, . + 4 + (0x12F << 2)
    ctx->pc = 0x16C0A0u;
    {
        const bool branch_taken_0x16c0a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c0a0) {
            ctx->pc = 0x16C560u;
            goto label_16c560;
        }
    }
    ctx->pc = 0x16C0A8u;
    // 0x16c0a8: 0x2404004a  addiu       $a0, $zero, 0x4A
    ctx->pc = 0x16c0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x16c0ac: 0x1064012c  beq         $v1, $a0, . + 4 + (0x12C << 2)
    ctx->pc = 0x16C0ACu;
    {
        const bool branch_taken_0x16c0ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c0ac) {
            ctx->pc = 0x16C560u;
            goto label_16c560;
        }
    }
    ctx->pc = 0x16C0B4u;
    // 0x16c0b4: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x16c0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x16c0b8: 0x10640129  beq         $v1, $a0, . + 4 + (0x129 << 2)
    ctx->pc = 0x16C0B8u;
    {
        const bool branch_taken_0x16c0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c0b8) {
            ctx->pc = 0x16C560u;
            goto label_16c560;
        }
    }
    ctx->pc = 0x16C0C0u;
    // 0x16c0c0: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x16c0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x16c0c4: 0x10660106  beq         $v1, $a2, . + 4 + (0x106 << 2)
    ctx->pc = 0x16C0C4u;
    {
        const bool branch_taken_0x16c0c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x16c0c4) {
            ctx->pc = 0x16C4E0u;
            goto label_16c4e0;
        }
    }
    ctx->pc = 0x16C0CCu;
    // 0x16c0cc: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x16c0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x16c0d0: 0x106400e3  beq         $v1, $a0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x16C0D0u;
    {
        const bool branch_taken_0x16c0d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c0d0) {
            ctx->pc = 0x16C460u;
            goto label_16c460;
        }
    }
    ctx->pc = 0x16C0D8u;
    // 0x16c0d8: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x16c0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x16c0dc: 0x106500d9  beq         $v1, $a1, . + 4 + (0xD9 << 2)
    ctx->pc = 0x16C0DCu;
    {
        const bool branch_taken_0x16c0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x16c0dc) {
            ctx->pc = 0x16C444u;
            goto label_16c444;
        }
    }
    ctx->pc = 0x16C0E4u;
    // 0x16c0e4: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x16c0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x16c0e8: 0x106400cf  beq         $v1, $a0, . + 4 + (0xCF << 2)
    ctx->pc = 0x16C0E8u;
    {
        const bool branch_taken_0x16c0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c0e8) {
            ctx->pc = 0x16C428u;
            goto label_16c428;
        }
    }
    ctx->pc = 0x16C0F0u;
    // 0x16c0f0: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x16c0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x16c0f4: 0x106400c5  beq         $v1, $a0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x16C0F4u;
    {
        const bool branch_taken_0x16c0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c0f4) {
            ctx->pc = 0x16C40Cu;
            goto label_16c40c;
        }
    }
    ctx->pc = 0x16C0FCu;
    // 0x16c0fc: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x16c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x16c100: 0x106400bb  beq         $v1, $a0, . + 4 + (0xBB << 2)
    ctx->pc = 0x16C100u;
    {
        const bool branch_taken_0x16c100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c100) {
            ctx->pc = 0x16C3F0u;
            goto label_16c3f0;
        }
    }
    ctx->pc = 0x16C108u;
    // 0x16c108: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x16c108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x16c10c: 0x106400b1  beq         $v1, $a0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x16C10Cu;
    {
        const bool branch_taken_0x16c10c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c10c) {
            ctx->pc = 0x16C3D4u;
            goto label_16c3d4;
        }
    }
    ctx->pc = 0x16C114u;
    // 0x16c114: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x16c114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x16c118: 0x106400a7  beq         $v1, $a0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x16C118u;
    {
        const bool branch_taken_0x16c118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c118) {
            ctx->pc = 0x16C3B8u;
            goto label_16c3b8;
        }
    }
    ctx->pc = 0x16C120u;
    // 0x16c120: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x16c120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x16c124: 0x1064009d  beq         $v1, $a0, . + 4 + (0x9D << 2)
    ctx->pc = 0x16C124u;
    {
        const bool branch_taken_0x16c124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c124) {
            ctx->pc = 0x16C39Cu;
            goto label_16c39c;
        }
    }
    ctx->pc = 0x16C12Cu;
    // 0x16c12c: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x16c12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x16c130: 0x10640093  beq         $v1, $a0, . + 4 + (0x93 << 2)
    ctx->pc = 0x16C130u;
    {
        const bool branch_taken_0x16c130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c130) {
            ctx->pc = 0x16C380u;
            goto label_16c380;
        }
    }
    ctx->pc = 0x16C138u;
    // 0x16c138: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x16c138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x16c13c: 0x10640076  beq         $v1, $a0, . + 4 + (0x76 << 2)
    ctx->pc = 0x16C13Cu;
    {
        const bool branch_taken_0x16c13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c13c) {
            ctx->pc = 0x16C318u;
            goto label_16c318;
        }
    }
    ctx->pc = 0x16C144u;
    // 0x16c144: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x16c144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x16c148: 0x1064006c  beq         $v1, $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x16C148u;
    {
        const bool branch_taken_0x16c148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c148) {
            ctx->pc = 0x16C2FCu;
            goto label_16c2fc;
        }
    }
    ctx->pc = 0x16C150u;
    // 0x16c150: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x16c150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x16c154: 0x10640057  beq         $v1, $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x16C154u;
    {
        const bool branch_taken_0x16c154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c154) {
            ctx->pc = 0x16C2B4u;
            goto label_16c2b4;
        }
    }
    ctx->pc = 0x16C15Cu;
    // 0x16c15c: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x16c15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x16c160: 0x10640042  beq         $v1, $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x16C160u;
    {
        const bool branch_taken_0x16c160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c160) {
            ctx->pc = 0x16C26Cu;
            goto label_16c26c;
        }
    }
    ctx->pc = 0x16C168u;
    // 0x16c168: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x16c168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x16c16c: 0x1064002d  beq         $v1, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x16C16Cu;
    {
        const bool branch_taken_0x16c16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c16c) {
            ctx->pc = 0x16C224u;
            goto label_16c224;
        }
    }
    ctx->pc = 0x16C174u;
    // 0x16c174: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x16c174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x16c178: 0x10640018  beq         $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16C178u;
    {
        const bool branch_taken_0x16c178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c178) {
            ctx->pc = 0x16C1DCu;
            goto label_16c1dc;
        }
    }
    ctx->pc = 0x16C180u;
    // 0x16c180: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x16c180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x16c184: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C184u;
    {
        const bool branch_taken_0x16c184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c184) {
            ctx->pc = 0x16C194u;
            goto label_16c194;
        }
    }
    ctx->pc = 0x16C18Cu;
    // 0x16c18c: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x16C18Cu;
    {
        const bool branch_taken_0x16c18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c18c) {
            ctx->pc = 0x16C584u;
            goto label_16c584;
        }
    }
    ctx->pc = 0x16C194u;
label_16c194:
    // 0x16c194: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c194u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c198: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x16c198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x16c19c: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c19cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c1a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c1a4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c1a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c1a8: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x16c1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16c1ac: 0x146000f6  bnez        $v1, . + 4 + (0xF6 << 2)
    ctx->pc = 0x16C1ACu;
    {
        const bool branch_taken_0x16c1ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c1ac) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C1B4u;
    // 0x16c1b4: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c1b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c1b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c1b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c1bc: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c1bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c1c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c1c4: 0x148300f0  bne         $a0, $v1, . + 4 + (0xF0 << 2)
    ctx->pc = 0x16C1C4u;
    {
        const bool branch_taken_0x16c1c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c1c4) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C1CCu;
    // 0x16c1cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c1d0: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16c1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x16c1d4: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x16C1D4u;
    {
        const bool branch_taken_0x16c1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c1d4) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C1DCu;
label_16c1dc:
    // 0x16c1dc: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c1dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c1e0: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x16c1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x16c1e4: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c1e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c1e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c1ec: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c1ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c1f0: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x16c1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16c1f4: 0x146000e4  bnez        $v1, . + 4 + (0xE4 << 2)
    ctx->pc = 0x16C1F4u;
    {
        const bool branch_taken_0x16c1f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c1f4) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C1FCu;
    // 0x16c1fc: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c1fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c200: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c204: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c204u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c208: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c20c: 0x148300de  bne         $a0, $v1, . + 4 + (0xDE << 2)
    ctx->pc = 0x16C20Cu;
    {
        const bool branch_taken_0x16c20c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c20c) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C214u;
    // 0x16c214: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c218: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16c218u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x16c21c: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x16C21Cu;
    {
        const bool branch_taken_0x16c21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c21c) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C224u;
label_16c224:
    // 0x16c224: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c224u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c228: 0x34630800  ori         $v1, $v1, 0x800
    ctx->pc = 0x16c228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
    // 0x16c22c: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c22cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c230: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c234: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c234u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c238: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x16c238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16c23c: 0x146000d2  bnez        $v1, . + 4 + (0xD2 << 2)
    ctx->pc = 0x16C23Cu;
    {
        const bool branch_taken_0x16c23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c23c) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C244u;
    // 0x16c244: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c248: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c24c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c24cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c250: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c254: 0x148300cc  bne         $a0, $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x16C254u;
    {
        const bool branch_taken_0x16c254 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c254) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C25Cu;
    // 0x16c25c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c260: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16c260u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x16c264: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x16C264u;
    {
        const bool branch_taken_0x16c264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c264) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C26Cu;
label_16c26c:
    // 0x16c26c: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c26cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c270: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x16c270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x16c274: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c274u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c278: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c27c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c27cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c280: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x16c280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16c284: 0x146000c0  bnez        $v1, . + 4 + (0xC0 << 2)
    ctx->pc = 0x16C284u;
    {
        const bool branch_taken_0x16c284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c284) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C28Cu;
    // 0x16c28c: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c28cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c290: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c294: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c294u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c298: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c29c: 0x148300ba  bne         $a0, $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x16C29Cu;
    {
        const bool branch_taken_0x16c29c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c29c) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C2A4u;
    // 0x16c2a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c2a8: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16c2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x16c2ac: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x16C2ACu;
    {
        const bool branch_taken_0x16c2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c2ac) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C2B4u;
label_16c2b4:
    // 0x16c2b4: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c2b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c2b8: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x16c2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x16c2bc: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c2c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c2c4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c2c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c2c8: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x16c2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16c2cc: 0x146000ae  bnez        $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x16C2CCu;
    {
        const bool branch_taken_0x16c2cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c2cc) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C2D4u;
    // 0x16c2d4: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c2d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c2d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c2d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c2dc: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c2dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c2e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c2e4: 0x148300a8  bne         $a0, $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x16C2E4u;
    {
        const bool branch_taken_0x16c2e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c2e4) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C2ECu;
    // 0x16c2ec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c2f0: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16c2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x16c2f4: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x16C2F4u;
    {
        const bool branch_taken_0x16c2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c2f4) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C2FCu;
label_16c2fc:
    // 0x16c2fc: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c2fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c300: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x16c300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x16c304: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c304u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c308: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c30c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c30cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c310: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x16C310u;
    {
        const bool branch_taken_0x16c310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c310) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C318u;
label_16c318:
    // 0x16c318: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c318u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c31c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x16c31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16c320: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x16c320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16c324: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c328: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16C328u;
    {
        const bool branch_taken_0x16c328 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c328) {
            ctx->pc = 0x16C340u;
            goto label_16c340;
        }
    }
    ctx->pc = 0x16C330u;
    // 0x16c330: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c334: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c334u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c338: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x16C338u;
    {
        const bool branch_taken_0x16c338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c338) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C340u;
label_16c340:
    // 0x16c340: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c340u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c344: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x16c344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x16c348: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c348u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c34c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c350: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c350u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c354: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x16c354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x16c358: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x16c358u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c35c: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c35cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c360: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c364: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x16c364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x16c368: 0x14830087  bne         $a0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x16C368u;
    {
        const bool branch_taken_0x16c368 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c368) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C370u;
    // 0x16c370: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c374: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16c374u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x16c378: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x16C378u;
    {
        const bool branch_taken_0x16c378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c378) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C380u;
label_16c380:
    // 0x16c380: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c380u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c384: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x16c384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x16c388: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c388u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c38c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c390: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c390u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c394: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x16C394u;
    {
        const bool branch_taken_0x16c394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c394) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C39Cu;
label_16c39c:
    // 0x16c39c: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c39cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c3a0: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x16c3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x16c3a4: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c3a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c3a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c3ac: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c3acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c3b0: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x16C3B0u;
    {
        const bool branch_taken_0x16c3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c3b0) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C3B8u;
label_16c3b8:
    // 0x16c3b8: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c3b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c3bc: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x16c3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x16c3c0: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c3c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c3c8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c3c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c3cc: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x16C3CCu;
    {
        const bool branch_taken_0x16c3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c3cc) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C3D4u;
label_16c3d4:
    // 0x16c3d4: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c3d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c3d8: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x16c3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x16c3dc: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c3dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c3e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c3e4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c3e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c3e8: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x16C3E8u;
    {
        const bool branch_taken_0x16c3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c3e8) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C3F0u;
label_16c3f0:
    // 0x16c3f0: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c3f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c3f4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x16c3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x16c3f8: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c3fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c400: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c400u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c404: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x16C404u;
    {
        const bool branch_taken_0x16c404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c404) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C40Cu;
label_16c40c:
    // 0x16c40c: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c40cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c410: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x16c410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x16c414: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c414u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c41c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c41cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c420: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x16C420u;
    {
        const bool branch_taken_0x16c420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c420) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C428u;
label_16c428:
    // 0x16c428: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c428u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c42c: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x16c42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x16c430: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c430u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c434: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c438: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c438u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c43c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x16C43Cu;
    {
        const bool branch_taken_0x16c43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c43c) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C444u;
label_16c444:
    // 0x16c444: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c444u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c448: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x16c448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x16c44c: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c44cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c450: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c454: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c454u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c458: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x16C458u;
    {
        const bool branch_taken_0x16c458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c458) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C460u;
label_16c460:
    // 0x16c460: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c460u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c464: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x16c464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16c468: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x16c468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x16c46c: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x16c46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x16c470: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16C470u;
    {
        const bool branch_taken_0x16c470 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c470) {
            ctx->pc = 0x16C488u;
            goto label_16c488;
        }
    }
    ctx->pc = 0x16C478u;
    // 0x16c478: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c47c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c47cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c480: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x16C480u;
    {
        const bool branch_taken_0x16c480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c480) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C488u;
label_16c488:
    // 0x16c488: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c488u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c48c: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x16c48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x16c490: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c490u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c494: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c494u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c498: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x16c498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x16c49c: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c49cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c4a0: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c4a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c4a4: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x16c4a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x16c4a8: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c4a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c4ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c4b0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c4b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c4b4: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x16c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x16c4b8: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x16c4b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c4bc: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c4bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c4c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c4c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c4c4: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x16c4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x16c4c8: 0x1483002f  bne         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x16C4C8u;
    {
        const bool branch_taken_0x16c4c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c4c8) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C4D0u;
    // 0x16c4d0: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c4d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c4d4: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16c4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x16c4d8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x16C4D8u;
    {
        const bool branch_taken_0x16c4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c4d8) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C4E0u;
label_16c4e0:
    // 0x16c4e0: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c4e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c4e4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x16c4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16c4e8: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x16c4e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x16c4ec: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x16c4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x16c4f0: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16C4F0u;
    {
        const bool branch_taken_0x16c4f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c4f0) {
            ctx->pc = 0x16C508u;
            goto label_16c508;
        }
    }
    ctx->pc = 0x16C4F8u;
    // 0x16c4f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c4fc: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c4fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c500: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x16C500u;
    {
        const bool branch_taken_0x16c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c500) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C508u;
label_16c508:
    // 0x16c508: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c508u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c50c: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x16c50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x16c510: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c510u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c514: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c514u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c518: 0x3063bfff  andi        $v1, $v1, 0xBFFF
    ctx->pc = 0x16c518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)49151);
    // 0x16c51c: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c51cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c520: 0x97838958  lhu         $v1, -0x76A8($gp)
    ctx->pc = 0x16c520u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16c524: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x16c524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x16c528: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x16c528u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x16c52c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c530: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c530u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c534: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x16c534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x16c538: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x16c538u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c53c: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c53cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c540: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c544: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x16c544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x16c548: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x16C548u;
    {
        const bool branch_taken_0x16c548 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c548) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C550u;
    // 0x16c550: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c550u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c554: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x16c554u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x16c558: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16C558u;
    {
        const bool branch_taken_0x16c558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c558) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C560u;
label_16c560:
    // 0x16c560: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16c560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16c564: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x16c564u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c568: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x16C568u;
    {
        const bool branch_taken_0x16c568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c568) {
            ctx->pc = 0x16C588u;
            goto label_16c588;
        }
    }
    ctx->pc = 0x16C570u;
label_16c570:
    // 0x16c570: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x16c570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16c574: 0xc05b38c  jal         func_16CE30
    ctx->pc = 0x16C574u;
    SET_GPR_U32(ctx, 31, 0x16C57Cu);
    ctx->pc = 0x16CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE30u, 0x16C574u, 0x16C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C57Cu;
label_16c57c:
    // 0x16c57c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x16C57Cu;
    {
        const bool branch_taken_0x16c57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c57c) {
            ctx->pc = 0x16C780u;
            goto label_16c780;
        }
    }
    ctx->pc = 0x16C584u;
label_16c584:
    // 0x16c584: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x16c584u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16c588:
    // 0x16c588: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x16c588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16c58c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16c58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16c590: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x16C590u;
    {
        const bool branch_taken_0x16c590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c590) {
            ctx->pc = 0x16C5D4u;
            goto label_16c5d4;
        }
    }
    ctx->pc = 0x16C598u;
    // 0x16c598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c59c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x16C59Cu;
    {
        const bool branch_taken_0x16c59c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c59c) {
            ctx->pc = 0x16C5C4u;
            goto label_16c5c4;
        }
    }
    ctx->pc = 0x16C5A4u;
    // 0x16c5a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C5A4u;
    {
        const bool branch_taken_0x16c5a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c5a4) {
            ctx->pc = 0x16C5B4u;
            goto label_16c5b4;
        }
    }
    ctx->pc = 0x16C5ACu;
    // 0x16c5ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16C5ACu;
    {
        const bool branch_taken_0x16c5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c5ac) {
            ctx->pc = 0x16C5DCu;
            goto label_16c5dc;
        }
    }
    ctx->pc = 0x16C5B4u;
label_16c5b4:
    // 0x16c5b4: 0x24160010  addiu       $s6, $zero, 0x10
    ctx->pc = 0x16c5b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16c5b8: 0x24140058  addiu       $s4, $zero, 0x58
    ctx->pc = 0x16c5b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x16c5bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x16C5BCu;
    {
        const bool branch_taken_0x16c5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c5bc) {
            ctx->pc = 0x16C5DCu;
            goto label_16c5dc;
        }
    }
    ctx->pc = 0x16C5C4u;
label_16c5c4:
    // 0x16c5c4: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x16c5c4u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16c5c8: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x16c5c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16c5cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16C5CCu;
    {
        const bool branch_taken_0x16c5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c5cc) {
            ctx->pc = 0x16C5DCu;
            goto label_16c5dc;
        }
    }
    ctx->pc = 0x16C5D4u;
label_16c5d4:
    // 0x16c5d4: 0x24160058  addiu       $s6, $zero, 0x58
    ctx->pc = 0x16c5d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x16c5d8: 0x24140068  addiu       $s4, $zero, 0x68
    ctx->pc = 0x16c5d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
label_16c5dc:
    // 0x16c5dc: 0x72c08628  paddub      $s0, $s6, $zero
    ctx->pc = 0x16c5dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x16c5e0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x16C5E0u;
    {
        const bool branch_taken_0x16c5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c5e0) {
            ctx->pc = 0x16C690u;
            goto label_16c690;
        }
    }
    ctx->pc = 0x16C5E8u;
label_16c5e8:
    // 0x16c5e8: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x16c5e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x16c5ec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c5f0: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x16C5F0u;
    {
        const bool branch_taken_0x16c5f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c5f0) {
            ctx->pc = 0x16C624u;
            goto label_16c624;
        }
    }
    ctx->pc = 0x16C5F8u;
    // 0x16c5f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16c5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16c5fc: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x16c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x16c600: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x16c600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x16c604: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16c604u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16c608: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c60c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x16c60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x16c610: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x16C610u;
    {
        const bool branch_taken_0x16c610 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c610) {
            ctx->pc = 0x16C688u;
            goto label_16c688;
        }
    }
    ctx->pc = 0x16C618u;
    // 0x16c618: 0x72009628  paddub      $s2, $s0, $zero
    ctx->pc = 0x16c618u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16c61c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x16C61Cu;
    {
        const bool branch_taken_0x16c61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c61c) {
            ctx->pc = 0x16C6A0u;
            goto label_16c6a0;
        }
    }
    ctx->pc = 0x16C624u;
label_16c624:
    // 0x16c624: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16c624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16c628: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x16c628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x16c62c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x16c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x16c630: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16c630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16c634: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c638: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c63c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c640: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16C640u;
    {
        const bool branch_taken_0x16c640 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c640) {
            ctx->pc = 0x16C654u;
            goto label_16c654;
        }
    }
    ctx->pc = 0x16C648u;
    // 0x16c648: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x16c648u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16c64c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x16C64Cu;
    {
        const bool branch_taken_0x16c64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c64c) {
            ctx->pc = 0x16C6A0u;
            goto label_16c6a0;
        }
    }
    ctx->pc = 0x16C654u;
label_16c654:
    // 0x16c654: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16c654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16c658: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x16c658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x16c65c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x16c65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x16c660: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16c660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16c664: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c668: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x16c668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16c66c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16C66Cu;
    {
        const bool branch_taken_0x16c66c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c66c) {
            ctx->pc = 0x16C688u;
            goto label_16c688;
        }
    }
    ctx->pc = 0x16C674u;
    // 0x16c674: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x16c674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16c678: 0x16430003  bne         $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16C678u;
    {
        const bool branch_taken_0x16c678 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c678) {
            ctx->pc = 0x16C688u;
            goto label_16c688;
        }
    }
    ctx->pc = 0x16C680u;
    // 0x16c680: 0x72009628  paddub      $s2, $s0, $zero
    ctx->pc = 0x16c680u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16c684: 0x0  nop
    ctx->pc = 0x16c684u;
    // NOP
label_16c688:
    // 0x16c688: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16c688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16c68c: 0x0  nop
    ctx->pc = 0x16c68cu;
    // NOP
label_16c690:
    // 0x16c690: 0x214182a  slt         $v1, $s0, $s4
    ctx->pc = 0x16c690u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x16c694: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x16C694u;
    {
        const bool branch_taken_0x16c694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c694) {
            ctx->pc = 0x16C5E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c5e8;
        }
    }
    ctx->pc = 0x16C69Cu;
    // 0x16c69c: 0x0  nop
    ctx->pc = 0x16c69cu;
    // NOP
label_16c6a0:
    // 0x16c6a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x16c6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16c6a4: 0x12430015  beq         $s2, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x16C6A4u;
    {
        const bool branch_taken_0x16c6a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x16c6a4) {
            ctx->pc = 0x16C6FCu;
            goto label_16c6fc;
        }
    }
    ctx->pc = 0x16C6ACu;
    // 0x16c6ac: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x16c6acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16c6b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c6b4: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x16C6B4u;
    {
        const bool branch_taken_0x16c6b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c6b4) {
            ctx->pc = 0x16C6E8u;
            goto label_16c6e8;
        }
    }
    ctx->pc = 0x16C6BCu;
    // 0x16c6bc: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x16c6bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16c6c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16c6c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c6c4: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c6c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c6c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c6cc: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16C6CCu;
    {
        const bool branch_taken_0x16c6cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c6cc) {
            ctx->pc = 0x16C6E8u;
            goto label_16c6e8;
        }
    }
    ctx->pc = 0x16C6D4u;
    // 0x16c6d4: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16c6d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c6d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16c6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c6dc: 0x28610049  slti        $at, $v1, 0x49
    ctx->pc = 0x16c6dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x16c6e0: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x16C6E0u;
    {
        const bool branch_taken_0x16c6e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c6e0) {
            ctx->pc = 0x16C6FCu;
            goto label_16c6fc;
        }
    }
    ctx->pc = 0x16C6E8u;
label_16c6e8:
    // 0x16c6e8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16c6e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c6ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16c6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16c6f0: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x16c6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x16c6f4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x16c6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x16c6f8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x16c6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_16c6fc:
    // 0x16c6fc: 0x93b20080  lbu         $s2, 0x80($sp)
    ctx->pc = 0x16c6fcu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c700: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x16c700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x16c704: 0x28610049  slti        $at, $v1, 0x49
    ctx->pc = 0x16c704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x16c708: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x16C708u;
    {
        const bool branch_taken_0x16c708 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c708) {
            ctx->pc = 0x16C780u;
            goto label_16c780;
        }
    }
    ctx->pc = 0x16C710u;
    // 0x16c710: 0x93b30080  lbu         $s3, 0x80($sp)
    ctx->pc = 0x16c710u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c714: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x16c714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x16c718: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16c718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16c71c: 0x2483a2a0  addiu       $v1, $a0, -0x5D60
    ctx->pc = 0x16c71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943392));
    // 0x16c720: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16c720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16c724: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16c724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16c728: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x16c728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16c72c: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x16c72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x16c730: 0xa4a821  addu        $s5, $a1, $a0
    ctx->pc = 0x16c730u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x16c734: 0x2aa10064  slti        $at, $s5, 0x64
    ctx->pc = 0x16c734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x16c738: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x16C738u;
    {
        const bool branch_taken_0x16c738 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c738) {
            ctx->pc = 0x16C764u;
            goto label_16c764;
        }
    }
    ctx->pc = 0x16C740u;
    // 0x16c740: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x16c740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x16c744: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16c744u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c748: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16c748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16c74c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16c74cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16c750: 0x2484a2a0  addiu       $a0, $a0, -0x5D60
    ctx->pc = 0x16c750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943392));
    // 0x16c754: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x16c754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16c758: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x16c758u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x16c75c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16C75Cu;
    {
        const bool branch_taken_0x16c75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c75c) {
            ctx->pc = 0x16C780u;
            goto label_16c780;
        }
    }
    ctx->pc = 0x16C764u;
label_16c764:
    // 0x16c764: 0x32a600ff  andi        $a2, $s5, 0xFF
    ctx->pc = 0x16c764u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x16c768: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16c768u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c76c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16c76cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16c770: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16c770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16c774: 0x2484a2a0  addiu       $a0, $a0, -0x5D60
    ctx->pc = 0x16c774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943392));
    // 0x16c778: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x16c778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16c77c: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x16c77cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
label_16c780:
    // 0x16c780: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x16c780u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16c784: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16c784u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16c788: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16c788u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16c78c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16c78cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16c790: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16c790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16c794: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16c794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16c798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16c798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c79c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16c79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c7a0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x16c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x16c7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x16C7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C7ACu;
    // 0x16c7ac: 0x0  nop
    ctx->pc = 0x16c7acu;
    // NOP
    ctx->pc = 0x16c7b0u;
}

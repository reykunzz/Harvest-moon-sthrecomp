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

// Function: sub_00140D40
// Address: 0x140d40 - 0x1413f0
void sub_00140D40_0x140d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140D40_0x140d40");
#endif

    switch (ctx->pc) {
        case 0x140e50u: goto label_140e50;
        case 0x140e68u: goto label_140e68;
        case 0x140e7cu: goto label_140e7c;
        case 0x140e90u: goto label_140e90;
        case 0x140eb8u: goto label_140eb8;
        case 0x140ed0u: goto label_140ed0;
        case 0x140ee8u: goto label_140ee8;
        case 0x140efcu: goto label_140efc;
        case 0x140f14u: goto label_140f14;
        case 0x140f28u: goto label_140f28;
        case 0x140fc4u: goto label_140fc4;
        case 0x140fdcu: goto label_140fdc;
        case 0x140ff4u: goto label_140ff4;
        case 0x1410dcu: goto label_1410dc;
        case 0x1410f4u: goto label_1410f4;
        case 0x14110cu: goto label_14110c;
        case 0x141124u: goto label_141124;
        case 0x14113cu: goto label_14113c;
        case 0x1411fcu: goto label_1411fc;
        case 0x141214u: goto label_141214;
        case 0x141224u: goto label_141224;
        case 0x14127cu: goto label_14127c;
        case 0x141290u: goto label_141290;
        case 0x1412a8u: goto label_1412a8;
        case 0x141364u: goto label_141364;
        case 0x141370u: goto label_141370;
        case 0x141390u: goto label_141390;
        default: break;
    }

    ctx->pc = 0x140d40u;

    // 0x140d40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x140d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x140d44: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x140d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x140d48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x140d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x140d4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x140d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x140d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140d54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x140d58: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x140d58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x140d5c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x140d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x140d60: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140d60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140d64: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x140d64u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140d68: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x140d68u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140d6c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x140d6cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140d70: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x140d70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x140d74: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x140d74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x140d78: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x140d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x140d7c: 0x14c3006c  bne         $a2, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x140D7Cu;
    {
        const bool branch_taken_0x140d7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x140d7c) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140D84u;
    // 0x140d84: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x140d84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x140d88: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x140d88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x140d8c: 0x43200  sll         $a2, $a0, 8
    ctx->pc = 0x140d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x140d90: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140d94: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140d98: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x140d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x140d9c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x140d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140da0: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x140da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x140da4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x140da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140da8: 0x14830061  bne         $a0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x140DA8u;
    {
        const bool branch_taken_0x140da8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140da8) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140DB0u;
    // 0x140db0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x140db0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x140db4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x140db4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140db8: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x140db8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x140dbc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140dc0: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x140dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140dc4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x140dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x140dc8: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x140dc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x140dcc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140dccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140dd0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x140dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x140dd4: 0x10830056  beq         $a0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x140DD4u;
    {
        const bool branch_taken_0x140dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140dd4) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140DDCu;
    // 0x140ddc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x140ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x140de0: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x140DE0u;
    {
        const bool branch_taken_0x140de0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140de0) {
            ctx->pc = 0x140F14u;
            goto label_140f14;
        }
    }
    ctx->pc = 0x140DE8u;
    // 0x140de8: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x140de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x140dec: 0x10830043  beq         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x140DECu;
    {
        const bool branch_taken_0x140dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140dec) {
            ctx->pc = 0x140EFCu;
            goto label_140efc;
        }
    }
    ctx->pc = 0x140DF4u;
    // 0x140df4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x140df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x140df8: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x140DF8u;
    {
        const bool branch_taken_0x140df8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140df8) {
            ctx->pc = 0x140EE8u;
            goto label_140ee8;
        }
    }
    ctx->pc = 0x140E00u;
    // 0x140e00: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x140e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x140e04: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x140E04u;
    {
        const bool branch_taken_0x140e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140e04) {
            ctx->pc = 0x140ED0u;
            goto label_140ed0;
        }
    }
    ctx->pc = 0x140E0Cu;
    // 0x140e0c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x140e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x140e10: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x140E10u;
    {
        const bool branch_taken_0x140e10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140e10) {
            ctx->pc = 0x140EB8u;
            goto label_140eb8;
        }
    }
    ctx->pc = 0x140E18u;
    // 0x140e18: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x140e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x140e1c: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x140E1Cu;
    {
        const bool branch_taken_0x140e1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140e1c) {
            ctx->pc = 0x140E90u;
            goto label_140e90;
        }
    }
    ctx->pc = 0x140E24u;
    // 0x140e24: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x140e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x140e28: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x140E28u;
    {
        const bool branch_taken_0x140e28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140e28) {
            ctx->pc = 0x140E7Cu;
            goto label_140e7c;
        }
    }
    ctx->pc = 0x140E30u;
    // 0x140e30: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x140e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x140e34: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x140E34u;
    {
        const bool branch_taken_0x140e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140e34) {
            ctx->pc = 0x140E68u;
            goto label_140e68;
        }
    }
    ctx->pc = 0x140E3Cu;
    // 0x140e3c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x140e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x140e40: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140E40u;
    {
        const bool branch_taken_0x140e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140e40) {
            ctx->pc = 0x140E50u;
            goto label_140e50;
        }
    }
    ctx->pc = 0x140E48u;
    // 0x140e48: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x140E48u;
    {
        const bool branch_taken_0x140e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e48) {
            ctx->pc = 0x140F28u;
            goto label_140f28;
        }
    }
    ctx->pc = 0x140E50u;
label_140e50:
    // 0x140e50: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x140e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x140e54: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140e54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140e58: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x140e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x140e5c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140e5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140e60: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x140E60u;
    {
        const bool branch_taken_0x140e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e60) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140E68u;
label_140e68:
    // 0x140e68: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x140e68u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140e6c: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x140e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x140e70: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140e70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140e74: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x140E74u;
    {
        const bool branch_taken_0x140e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e74) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140E7Cu;
label_140e7c:
    // 0x140e7c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x140e7cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140e80: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x140e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x140e84: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140e84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140e88: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x140E88u;
    {
        const bool branch_taken_0x140e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e88) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140E90u;
label_140e90:
    // 0x140e90: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x140e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x140e94: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140e94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140e98: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x140e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x140e9c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140e9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140ea0: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x140ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x140ea4: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x140ea4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140ea8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x140ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140eac: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x140eacu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140eb0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x140EB0u;
    {
        const bool branch_taken_0x140eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140eb0) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140EB8u;
label_140eb8:
    // 0x140eb8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x140eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x140ebc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140ebcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140ec0: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x140ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x140ec4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140ec8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x140EC8u;
    {
        const bool branch_taken_0x140ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ec8) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140ED0u;
label_140ed0:
    // 0x140ed0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x140ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x140ed4: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140ed4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140ed8: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x140ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x140edc: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140edcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140ee0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x140EE0u;
    {
        const bool branch_taken_0x140ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ee0) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140EE8u;
label_140ee8:
    // 0x140ee8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x140ee8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140eec: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x140eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x140ef0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140ef0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140ef4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x140EF4u;
    {
        const bool branch_taken_0x140ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ef4) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140EFCu;
label_140efc:
    // 0x140efc: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x140efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x140f00: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140f00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140f04: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x140f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x140f08: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140f08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140f0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x140F0Cu;
    {
        const bool branch_taken_0x140f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140f0c) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140F14u;
label_140f14:
    // 0x140f14: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x140f14u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x140f18: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x140f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x140f1c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140f1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140f20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x140F20u;
    {
        const bool branch_taken_0x140f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140f20) {
            ctx->pc = 0x140F30u;
            goto label_140f30;
        }
    }
    ctx->pc = 0x140F28u;
label_140f28:
    // 0x140f28: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x140f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x140f2c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140f2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_140f30:
    // 0x140f30: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x140f30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x140f34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140f38: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x140f38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x140f3c: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x140F3Cu;
    {
        const bool branch_taken_0x140f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140f3c) {
            ctx->pc = 0x140FFCu;
            goto label_140ffc;
        }
    }
    ctx->pc = 0x140F44u;
    // 0x140f44: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x140f44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x140f48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140f4c: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x140f4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x140f50: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x140F50u;
    {
        const bool branch_taken_0x140f50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x140f50) {
            ctx->pc = 0x140FFCu;
            goto label_140ffc;
        }
    }
    ctx->pc = 0x140F58u;
    // 0x140f58: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x140f58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x140f5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140f60: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140f60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140f64: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140f68: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140f6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140f70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x140f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140f74: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x140f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x140f78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x140f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140f7c: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x140F7Cu;
    {
        const bool branch_taken_0x140f7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140f7c) {
            ctx->pc = 0x140FFCu;
            goto label_140ffc;
        }
    }
    ctx->pc = 0x140F84u;
    // 0x140f84: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x140f84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x140f88: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140f8c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140f90: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140f94: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140f98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140f9c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x140f9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x140fa0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x140fa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140fa4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x140fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x140fa8: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x140FA8u;
    {
        const bool branch_taken_0x140fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140fa8) {
            ctx->pc = 0x140FDCu;
            goto label_140fdc;
        }
    }
    ctx->pc = 0x140FB0u;
    // 0x140fb0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x140fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x140fb4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140FB4u;
    {
        const bool branch_taken_0x140fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140fb4) {
            ctx->pc = 0x140FC4u;
            goto label_140fc4;
        }
    }
    ctx->pc = 0x140FBCu;
    // 0x140fbc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x140FBCu;
    {
        const bool branch_taken_0x140fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140fbc) {
            ctx->pc = 0x140FF4u;
            goto label_140ff4;
        }
    }
    ctx->pc = 0x140FC4u;
label_140fc4:
    // 0x140fc4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x140fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x140fc8: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140fc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140fcc: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x140fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x140fd0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140fd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140fd4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x140FD4u;
    {
        const bool branch_taken_0x140fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140fd4) {
            ctx->pc = 0x140FFCu;
            goto label_140ffc;
        }
    }
    ctx->pc = 0x140FDCu;
label_140fdc:
    // 0x140fdc: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x140fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x140fe0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x140fe0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140fe4: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x140fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x140fe8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140fe8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140fec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x140FECu;
    {
        const bool branch_taken_0x140fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140fec) {
            ctx->pc = 0x140FFCu;
            goto label_140ffc;
        }
    }
    ctx->pc = 0x140FF4u;
label_140ff4:
    // 0x140ff4: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x140ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x140ff8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x140ff8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_140ffc:
    // 0x140ffc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x140ffcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141000: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x141000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141004: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x141004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x141008: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x141008u;
    {
        const bool branch_taken_0x141008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x141008) {
            ctx->pc = 0x14104Cu;
            goto label_14104c;
        }
    }
    ctx->pc = 0x141010u;
    // 0x141010: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141014: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x141014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141018: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x141018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x14101c: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x14101Cu;
    {
        const bool branch_taken_0x14101c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14101c) {
            ctx->pc = 0x14104Cu;
            goto label_14104c;
        }
    }
    ctx->pc = 0x141024u;
    // 0x141024: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141024u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141028: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x141028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14102c: 0x24030079  addiu       $v1, $zero, 0x79
    ctx->pc = 0x14102cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x141030: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x141030u;
    {
        const bool branch_taken_0x141030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x141030) {
            ctx->pc = 0x14104Cu;
            goto label_14104c;
        }
    }
    ctx->pc = 0x141038u;
    // 0x141038: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14103c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14103cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141040: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x141040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x141044: 0x1483003f  bne         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x141044u;
    {
        const bool branch_taken_0x141044 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141044) {
            ctx->pc = 0x141144u;
            goto label_141144;
        }
    }
    ctx->pc = 0x14104Cu;
label_14104c:
    // 0x14104c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x14104cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141050: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141054: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141054u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141058: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14105c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14105cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141060: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141064: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x141064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x141068: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x141068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14106c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14106cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141070: 0x14830034  bne         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x141070u;
    {
        const bool branch_taken_0x141070 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141070) {
            ctx->pc = 0x141144u;
            goto label_141144;
        }
    }
    ctx->pc = 0x141078u;
    // 0x141078: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141078u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14107c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14107cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141080: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141080u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141084: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x141088: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x141088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14108c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14108cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141090: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x141090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x141094: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x141094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141098: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x141098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14109c: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x14109Cu;
    {
        const bool branch_taken_0x14109c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14109c) {
            ctx->pc = 0x141144u;
            goto label_141144;
        }
    }
    ctx->pc = 0x1410A4u;
    // 0x1410a4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1410a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1410a8: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1410A8u;
    {
        const bool branch_taken_0x1410a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1410a8) {
            ctx->pc = 0x141124u;
            goto label_141124;
        }
    }
    ctx->pc = 0x1410B0u;
    // 0x1410b0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1410b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1410b4: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1410B4u;
    {
        const bool branch_taken_0x1410b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1410b4) {
            ctx->pc = 0x14110Cu;
            goto label_14110c;
        }
    }
    ctx->pc = 0x1410BCu;
    // 0x1410bc: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1410bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1410c0: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1410C0u;
    {
        const bool branch_taken_0x1410c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1410c0) {
            ctx->pc = 0x1410F4u;
            goto label_1410f4;
        }
    }
    ctx->pc = 0x1410C8u;
    // 0x1410c8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1410c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1410cc: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1410CCu;
    {
        const bool branch_taken_0x1410cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1410cc) {
            ctx->pc = 0x1410DCu;
            goto label_1410dc;
        }
    }
    ctx->pc = 0x1410D4u;
    // 0x1410d4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1410D4u;
    {
        const bool branch_taken_0x1410d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1410d4) {
            ctx->pc = 0x14113Cu;
            goto label_14113c;
        }
    }
    ctx->pc = 0x1410DCu;
label_1410dc:
    // 0x1410dc: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1410dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1410e0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1410e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1410e4: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x1410e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x1410e8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1410e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1410ec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1410ECu;
    {
        const bool branch_taken_0x1410ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1410ec) {
            ctx->pc = 0x141144u;
            goto label_141144;
        }
    }
    ctx->pc = 0x1410F4u;
label_1410f4:
    // 0x1410f4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1410f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1410f8: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1410f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1410fc: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1410fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x141100: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x141100u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141104: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x141104u;
    {
        const bool branch_taken_0x141104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141104) {
            ctx->pc = 0x141144u;
            goto label_141144;
        }
    }
    ctx->pc = 0x14110Cu;
label_14110c:
    // 0x14110c: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x14110cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x141110: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x141110u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x141114: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x141114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x141118: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x141118u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14111c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x14111Cu;
    {
        const bool branch_taken_0x14111c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14111c) {
            ctx->pc = 0x141144u;
            goto label_141144;
        }
    }
    ctx->pc = 0x141124u;
label_141124:
    // 0x141124: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x141124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x141128: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x141128u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14112c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x14112cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x141130: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x141130u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141134: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x141134u;
    {
        const bool branch_taken_0x141134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141134) {
            ctx->pc = 0x141144u;
            goto label_141144;
        }
    }
    ctx->pc = 0x14113Cu;
label_14113c:
    // 0x14113c: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x14113cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x141140: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x141140u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_141144:
    // 0x141144: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141144u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141148: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14114c: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x14114cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x141150: 0x14600057  bnez        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x141150u;
    {
        const bool branch_taken_0x141150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x141150) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x141158u;
    // 0x141158: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141158u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14115c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14115cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141160: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x141160u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x141164: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x141164u;
    {
        const bool branch_taken_0x141164 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x141164) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x14116Cu;
    // 0x14116c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x14116cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141170: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141174: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141174u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141178: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14117c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14117cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141180: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141184: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x141184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x141188: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x141188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14118c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14118cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141190: 0x14830047  bne         $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x141190u;
    {
        const bool branch_taken_0x141190 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x141190) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x141198u;
    // 0x141198: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141198u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x14119c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14119cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1411a0: 0x2463ffe5  addiu       $v1, $v1, -0x1B
    ctx->pc = 0x1411a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
    // 0x1411a4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1411a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1411a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1411a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1411ac: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1411acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1411b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1411b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1411b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1411b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1411b8: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x1411b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1411bc: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1411bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1411c0: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1411C0u;
    {
        const bool branch_taken_0x1411c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1411c0) {
            ctx->pc = 0x141224u;
            goto label_141224;
        }
    }
    ctx->pc = 0x1411C8u;
    // 0x1411c8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1411c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1411cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1411ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1411d0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1411d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1411d4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1411d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1411d8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1411d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1411dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1411dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1411e0: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1411e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1411e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1411e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1411e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1411e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1411ec: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1411ECu;
    {
        const bool branch_taken_0x1411ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1411ec) {
            ctx->pc = 0x1411FCu;
            goto label_1411fc;
        }
    }
    ctx->pc = 0x1411F4u;
    // 0x1411f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1411F4u;
    {
        const bool branch_taken_0x1411f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1411f4) {
            ctx->pc = 0x141214u;
            goto label_141214;
        }
    }
    ctx->pc = 0x1411FCu;
label_1411fc:
    // 0x1411fc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1411fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x141200: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x141200u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x141204: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x141204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x141208: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x141208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14120c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x14120Cu;
    {
        const bool branch_taken_0x14120c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14120c) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x141214u;
label_141214:
    // 0x141214: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x141214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x141218: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x141218u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14121c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x14121Cu;
    {
        const bool branch_taken_0x14121c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14121c) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x141224u;
label_141224:
    // 0x141224: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141228: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14122c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14122cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141230: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x141234: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x141234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141238: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14123c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x14123cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x141240: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x141240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141244: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x141244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x141248: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x141248u;
    {
        const bool branch_taken_0x141248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x141248) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x141250u;
    // 0x141250: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x141250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x141254: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x141254u;
    {
        const bool branch_taken_0x141254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x141254) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x14125Cu;
    // 0x14125c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x14125cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x141260: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x141260u;
    {
        const bool branch_taken_0x141260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x141260) {
            ctx->pc = 0x141290u;
            goto label_141290;
        }
    }
    ctx->pc = 0x141268u;
    // 0x141268: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x141268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14126c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14126Cu;
    {
        const bool branch_taken_0x14126c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14126c) {
            ctx->pc = 0x14127Cu;
            goto label_14127c;
        }
    }
    ctx->pc = 0x141274u;
    // 0x141274: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x141274u;
    {
        const bool branch_taken_0x141274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141274) {
            ctx->pc = 0x1412A8u;
            goto label_1412a8;
        }
    }
    ctx->pc = 0x14127Cu;
label_14127c:
    // 0x14127c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14127cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141280: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x141280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x141284: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x141284u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141288: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x141288u;
    {
        const bool branch_taken_0x141288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141288) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x141290u;
label_141290:
    // 0x141290: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x141290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x141294: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x141294u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x141298: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x141298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x14129c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x14129cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1412a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1412A0u;
    {
        const bool branch_taken_0x1412a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1412a0) {
            ctx->pc = 0x1412B0u;
            goto label_1412b0;
        }
    }
    ctx->pc = 0x1412A8u;
label_1412a8:
    // 0x1412a8: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1412a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1412ac: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1412acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1412b0:
    // 0x1412b0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1412b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1412b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1412b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1412b8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1412b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1412bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1412bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1412c0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1412c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1412c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1412c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1412c8: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x1412c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1412cc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1412ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1412d0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1412d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1412d4: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1412D4u;
    {
        const bool branch_taken_0x1412d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1412d4) {
            ctx->pc = 0x141394u;
            goto label_141394;
        }
    }
    ctx->pc = 0x1412DCu;
    // 0x1412dc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1412dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1412e0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1412e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1412e4: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1412E4u;
    {
        const bool branch_taken_0x1412e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1412e4) {
            ctx->pc = 0x141394u;
            goto label_141394;
        }
    }
    ctx->pc = 0x1412ECu;
    // 0x1412ec: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1412ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1412f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1412f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1412f4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1412f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1412f8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1412f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1412fc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1412fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141300: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141304: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x141304u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x141308: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x141308u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14130c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x14130cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141310: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x141314: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x141314u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x141318: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x141318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14131c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14131cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x141320: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x141320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x141324: 0x906300ed  lbu         $v1, 0xED($v1)
    ctx->pc = 0x141324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 237)));
    // 0x141328: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14132c: 0x10a30019  beq         $a1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14132Cu;
    {
        const bool branch_taken_0x14132c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x14132c) {
            ctx->pc = 0x141394u;
            goto label_141394;
        }
    }
    ctx->pc = 0x141334u;
    // 0x141334: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x141334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x141338: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x141338u;
    {
        const bool branch_taken_0x141338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x141338) {
            ctx->pc = 0x141370u;
            goto label_141370;
        }
    }
    ctx->pc = 0x141340u;
    // 0x141340: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x141340u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x141344: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x141344u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141348: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x141348u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14134c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x14134cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x141350: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x141350u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141354: 0x72204628  paddub      $t0, $s1, $zero
    ctx->pc = 0x141354u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x141358: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x141358u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14135c: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x14135Cu;
    SET_GPR_U32(ctx, 31, 0x141364u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x14135Cu, 0x141364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141364u;
label_141364:
    // 0x141364: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x141364u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x141368: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x141368u;
    {
        const bool branch_taken_0x141368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141368) {
            ctx->pc = 0x141394u;
            goto label_141394;
        }
    }
    ctx->pc = 0x141370u;
label_141370:
    // 0x141370: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x141370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x141374: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x141374u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141378: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x141378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14137c: 0x72403e28  paddub      $a3, $s2, $zero
    ctx->pc = 0x14137cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x141380: 0x72204628  paddub      $t0, $s1, $zero
    ctx->pc = 0x141380u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x141384: 0x72604e28  paddub      $t1, $s3, $zero
    ctx->pc = 0x141384u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x141388: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x141388u;
    SET_GPR_U32(ctx, 31, 0x141390u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x141388u, 0x141390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141390u;
label_141390:
    // 0x141390: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x141390u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_141394:
    // 0x141394: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x141394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x141398: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x141398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14139c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x14139cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1413a0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1413a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1413a4: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1413a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1413a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1413a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1413ac: 0x90660006  lbu         $a2, 0x6($v1)
    ctx->pc = 0x1413acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1413b0: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1413b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1413b4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1413b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1413b8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1413b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1413bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1413bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1413c0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1413c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1413c4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1413c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1413c8: 0xa08600ed  sb          $a2, 0xED($a0)
    ctx->pc = 0x1413c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 237), (uint8_t)GPR_U32(ctx, 6));
    // 0x1413cc: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1413ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1413d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1413d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1413d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1413d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1413d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1413d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1413dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1413dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1413e0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1413e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1413e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1413E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1413E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1413ECu;
    // 0x1413ec: 0x0  nop
    ctx->pc = 0x1413ecu;
    // NOP
    ctx->pc = 0x1413f0u;
}

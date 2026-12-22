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

// Function: sub_00183E70
// Address: 0x183e70 - 0x184030
void sub_00183E70_0x183e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183E70_0x183e70");
#endif

    switch (ctx->pc) {
        case 0x183eb0u: goto label_183eb0;
        case 0x183ee4u: goto label_183ee4;
        case 0x183f18u: goto label_183f18;
        case 0x183f4cu: goto label_183f4c;
        case 0x183f80u: goto label_183f80;
        case 0x183fb4u: goto label_183fb4;
        case 0x183fe8u: goto label_183fe8;
        default: break;
    }

    ctx->pc = 0x183e70u;

    // 0x183e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x183e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x183e74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183e78: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x183e78u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183e7c: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183e7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183e80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183e84: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x183e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x183e88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183e8c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183E8Cu;
    {
        const bool branch_taken_0x183e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183e8c) {
            ctx->pc = 0x183EB0u;
            goto label_183eb0;
        }
    }
    ctx->pc = 0x183E94u;
    // 0x183e94: 0x3c02017b  lui         $v0, 0x17B
    ctx->pc = 0x183e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)379 << 16));
    // 0x183e98: 0x34505000  ori         $s0, $v0, 0x5000
    ctx->pc = 0x183e98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x183e9c: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183e9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183ea0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x183ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x183ea4: 0xa3828884  sb          $v0, -0x777C($gp)
    ctx->pc = 0x183ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 2));
    // 0x183ea8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x183EA8u;
    {
        const bool branch_taken_0x183ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183ea8) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x183EB0u;
label_183eb0:
    // 0x183eb0: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183eb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183eb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183eb8: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x183eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x183ebc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x183ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183ec0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183EC0u;
    {
        const bool branch_taken_0x183ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183ec0) {
            ctx->pc = 0x183EE4u;
            goto label_183ee4;
        }
    }
    ctx->pc = 0x183EC8u;
    // 0x183ec8: 0x3c02017c  lui         $v0, 0x17C
    ctx->pc = 0x183ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)380 << 16));
    // 0x183ecc: 0x34503000  ori         $s0, $v0, 0x3000
    ctx->pc = 0x183eccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x183ed0: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183ed0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183ed4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x183ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x183ed8: 0xa3828884  sb          $v0, -0x777C($gp)
    ctx->pc = 0x183ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 2));
    // 0x183edc: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x183EDCu;
    {
        const bool branch_taken_0x183edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183edc) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x183EE4u;
label_183ee4:
    // 0x183ee4: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183ee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183ee8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183eec: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x183eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x183ef0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x183ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x183ef4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183EF4u;
    {
        const bool branch_taken_0x183ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183ef4) {
            ctx->pc = 0x183F18u;
            goto label_183f18;
        }
    }
    ctx->pc = 0x183EFCu;
    // 0x183efc: 0x3c02017d  lui         $v0, 0x17D
    ctx->pc = 0x183efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)381 << 16));
    // 0x183f00: 0x34501000  ori         $s0, $v0, 0x1000
    ctx->pc = 0x183f00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x183f04: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183f08: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x183f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x183f0c: 0xa3828884  sb          $v0, -0x777C($gp)
    ctx->pc = 0x183f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 2));
    // 0x183f10: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x183F10u;
    {
        const bool branch_taken_0x183f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183f10) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x183F18u;
label_183f18:
    // 0x183f18: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183f18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183f1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183f20: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x183f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x183f24: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x183f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x183f28: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183F28u;
    {
        const bool branch_taken_0x183f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183f28) {
            ctx->pc = 0x183F4Cu;
            goto label_183f4c;
        }
    }
    ctx->pc = 0x183F30u;
    // 0x183f30: 0x3c02017d  lui         $v0, 0x17D
    ctx->pc = 0x183f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)381 << 16));
    // 0x183f34: 0x3450f000  ori         $s0, $v0, 0xF000
    ctx->pc = 0x183f34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x183f38: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183f3c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x183f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x183f40: 0xa3828884  sb          $v0, -0x777C($gp)
    ctx->pc = 0x183f40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 2));
    // 0x183f44: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x183F44u;
    {
        const bool branch_taken_0x183f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183f44) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x183F4Cu;
label_183f4c:
    // 0x183f4c: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183f4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183f50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183f54: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x183f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x183f58: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x183f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x183f5c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183F5Cu;
    {
        const bool branch_taken_0x183f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183f5c) {
            ctx->pc = 0x183F80u;
            goto label_183f80;
        }
    }
    ctx->pc = 0x183F64u;
    // 0x183f64: 0x3c02017e  lui         $v0, 0x17E
    ctx->pc = 0x183f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)382 << 16));
    // 0x183f68: 0x3450d000  ori         $s0, $v0, 0xD000
    ctx->pc = 0x183f68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x183f6c: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183f6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183f70: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x183f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x183f74: 0xa3828884  sb          $v0, -0x777C($gp)
    ctx->pc = 0x183f74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 2));
    // 0x183f78: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x183F78u;
    {
        const bool branch_taken_0x183f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183f78) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x183F80u;
label_183f80:
    // 0x183f80: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183f80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183f84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183f88: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x183f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x183f8c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x183f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x183f90: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183F90u;
    {
        const bool branch_taken_0x183f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183f90) {
            ctx->pc = 0x183FB4u;
            goto label_183fb4;
        }
    }
    ctx->pc = 0x183F98u;
    // 0x183f98: 0x3c02017f  lui         $v0, 0x17F
    ctx->pc = 0x183f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)383 << 16));
    // 0x183f9c: 0x3450b000  ori         $s0, $v0, 0xB000
    ctx->pc = 0x183f9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x183fa0: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183fa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183fa4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x183fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x183fa8: 0xa3828884  sb          $v0, -0x777C($gp)
    ctx->pc = 0x183fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 2));
    // 0x183fac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x183FACu;
    {
        const bool branch_taken_0x183fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183fac) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x183FB4u;
label_183fb4:
    // 0x183fb4: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183fb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183fb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183fbc: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x183fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x183fc0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x183fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x183fc4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183FC4u;
    {
        const bool branch_taken_0x183fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183fc4) {
            ctx->pc = 0x183FE8u;
            goto label_183fe8;
        }
    }
    ctx->pc = 0x183FCCu;
    // 0x183fcc: 0x3c020180  lui         $v0, 0x180
    ctx->pc = 0x183fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)384 << 16));
    // 0x183fd0: 0x34505000  ori         $s0, $v0, 0x5000
    ctx->pc = 0x183fd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x183fd4: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183fd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183fd8: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x183fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x183fdc: 0xa3828884  sb          $v0, -0x777C($gp)
    ctx->pc = 0x183fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 2));
    // 0x183fe0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x183FE0u;
    {
        const bool branch_taken_0x183fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183fe0) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x183FE8u;
label_183fe8:
    // 0x183fe8: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x183fe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x183fec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183ff0: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x183ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x183ff4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x183ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x183ff8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x183FF8u;
    {
        const bool branch_taken_0x183ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183ff8) {
            ctx->pc = 0x184014u;
            goto label_184014;
        }
    }
    ctx->pc = 0x184000u;
    // 0x184000: 0x3c020180  lui         $v0, 0x180
    ctx->pc = 0x184000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)384 << 16));
    // 0x184004: 0x3450f000  ori         $s0, $v0, 0xF000
    ctx->pc = 0x184004u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x184008: 0x93828884  lbu         $v0, -0x777C($gp)
    ctx->pc = 0x184008u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936708)));
    // 0x18400c: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x18400cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x184010: 0xa3828884  sb          $v0, -0x777C($gp)
    ctx->pc = 0x184010u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936708), (uint8_t)GPR_U32(ctx, 2));
label_184014:
    // 0x184014: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x184014u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x184018: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x184018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18401c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x18401cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x184020: 0x3e00008  jr          $ra
    ctx->pc = 0x184020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184028u;
    // 0x184028: 0x0  nop
    ctx->pc = 0x184028u;
    // NOP
    // 0x18402c: 0x0  nop
    ctx->pc = 0x18402cu;
    // NOP
    ctx->pc = 0x184030u;
}

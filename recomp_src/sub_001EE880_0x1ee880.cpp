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

// Function: sub_001EE880
// Address: 0x1ee880 - 0x1eea00
void sub_001EE880_0x1ee880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE880_0x1ee880");
#endif

    switch (ctx->pc) {
        case 0x1ee8d0u: goto label_1ee8d0;
        case 0x1ee934u: goto label_1ee934;
        case 0x1ee958u: goto label_1ee958;
        case 0x1ee968u: goto label_1ee968;
        default: break;
    }

    ctx->pc = 0x1ee880u;

    // 0x1ee880: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ee880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ee884: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ee884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ee888: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee88c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee890: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1ee890u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ee894: 0xa3a50040  sb          $a1, 0x40($sp)
    ctx->pc = 0x1ee894u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ee898: 0xa7a60048  sh          $a2, 0x48($sp)
    ctx->pc = 0x1ee898u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ee89c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1ee89cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ee8a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ee8a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee8a4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1ee8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ee8a8: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EE8A8u;
    {
        const bool branch_taken_0x1ee8a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ee8a8) {
            ctx->pc = 0x1EE934u;
            goto label_1ee934;
        }
    }
    ctx->pc = 0x1EE8B0u;
    // 0x1ee8b0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ee8b0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee8b4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1ee8b4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee8b8: 0x1e3c  dsll32      $v1, $zero, 24
    ctx->pc = 0x1ee8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 24));
    // 0x1ee8bc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ee8bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ee8c0: 0x3963c  dsll32      $s2, $v1, 24
    ctx->pc = 0x1ee8c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ee8c4: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x1ee8c4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    // 0x1ee8c8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EE8C8u;
    {
        const bool branch_taken_0x1ee8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee8c8) {
            ctx->pc = 0x1EE910u;
            goto label_1ee910;
        }
    }
    ctx->pc = 0x1EE8D0u;
label_1ee8d0:
    // 0x1ee8d0: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x1ee8d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee8d4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1ee8d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ee8d8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ee8d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ee8dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ee8dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ee8e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ee8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee8e4: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x1ee8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x1ee8e8: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1ee8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1ee8ec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE8ECu;
    {
        const bool branch_taken_0x1ee8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee8ec) {
            ctx->pc = 0x1EE900u;
            goto label_1ee900;
        }
    }
    ctx->pc = 0x1EE8F4u;
    // 0x1ee8f4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1ee8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ee8f8: 0x38e3c  dsll32      $s1, $v1, 24
    ctx->pc = 0x1ee8f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ee8fc: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1ee8fcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
label_1ee900:
    // 0x1ee900: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ee900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ee904: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ee904u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ee908: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ee908u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ee90c: 0x0  nop
    ctx->pc = 0x1ee90cu;
    // NOP
label_1ee910:
    // 0x1ee910: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ee910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ee914: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ee914u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ee918: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1ee918u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee91c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee920: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ee920u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ee924: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1EE924u;
    {
        const bool branch_taken_0x1ee924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee924) {
            ctx->pc = 0x1EE8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee8d0;
        }
    }
    ctx->pc = 0x1EE92Cu;
    // 0x1ee92c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EE92Cu;
    {
        const bool branch_taken_0x1ee92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee92c) {
            ctx->pc = 0x1EE95Cu;
            goto label_1ee95c;
        }
    }
    ctx->pc = 0x1EE934u;
label_1ee934:
    // 0x1ee934: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x1ee934u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee938: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ee938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ee93c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE93Cu;
    {
        const bool branch_taken_0x1ee93c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee93c) {
            ctx->pc = 0x1EE958u;
            goto label_1ee958;
        }
    }
    ctx->pc = 0x1EE944u;
    // 0x1ee944: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1ee944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1ee948: 0x38e3c  dsll32      $s1, $v1, 24
    ctx->pc = 0x1ee948u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ee94c: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1ee94cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x1ee950: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EE950u;
    {
        const bool branch_taken_0x1ee950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee950) {
            ctx->pc = 0x1EE95Cu;
            goto label_1ee95c;
        }
    }
    ctx->pc = 0x1EE958u;
label_1ee958:
    // 0x1ee958: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1ee958u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ee95c:
    // 0x1ee95c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ee95cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee960: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1EE960u;
    {
        const bool branch_taken_0x1ee960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee960) {
            ctx->pc = 0x1EE9C8u;
            goto label_1ee9c8;
        }
    }
    ctx->pc = 0x1EE968u;
label_1ee968:
    // 0x1ee968: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1ee968u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ee96c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1ee96cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee970: 0x8f858b30  lw          $a1, -0x74D0($gp)
    ctx->pc = 0x1ee970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee974: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ee974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ee978: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ee978u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ee97c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ee97cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ee980: 0x8ca30090  lw          $v1, 0x90($a1)
    ctx->pc = 0x1ee980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 144)));
    // 0x1ee984: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ee984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ee988: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ee988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ee98c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee990: 0x14c30009  bne         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE990u;
    {
        const bool branch_taken_0x1ee990 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ee990) {
            ctx->pc = 0x1EE9B8u;
            goto label_1ee9b8;
        }
    }
    ctx->pc = 0x1EE998u;
    // 0x1ee998: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x1ee998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ee99c: 0x8f858b30  lw          $a1, -0x74D0($gp)
    ctx->pc = 0x1ee99cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee9a0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ee9a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ee9a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ee9a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ee9a8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ee9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ee9ac: 0x8ca30090  lw          $v1, 0x90($a1)
    ctx->pc = 0x1ee9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 144)));
    // 0x1ee9b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ee9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ee9b4: 0xa0660002  sb          $a2, 0x2($v1)
    ctx->pc = 0x1ee9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 6));
label_1ee9b8:
    // 0x1ee9b8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ee9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ee9bc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ee9bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ee9c0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ee9c0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ee9c4: 0x0  nop
    ctx->pc = 0x1ee9c4u;
    // NOP
label_1ee9c8:
    // 0x1ee9c8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ee9c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ee9cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ee9ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ee9d0: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x1ee9d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ee9d4: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1EE9D4u;
    {
        const bool branch_taken_0x1ee9d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee9d4) {
            ctx->pc = 0x1EE968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee968;
        }
    }
    ctx->pc = 0x1EE9DCu;
    // 0x1ee9dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ee9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee9e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ee9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee9e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee9e8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1ee9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ee9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE9F4u;
    // 0x1ee9f4: 0x0  nop
    ctx->pc = 0x1ee9f4u;
    // NOP
    // 0x1ee9f8: 0x0  nop
    ctx->pc = 0x1ee9f8u;
    // NOP
    // 0x1ee9fc: 0x0  nop
    ctx->pc = 0x1ee9fcu;
    // NOP
    ctx->pc = 0x1eea00u;
}

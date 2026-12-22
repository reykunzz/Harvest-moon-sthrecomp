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

// Function: sub_00183190
// Address: 0x183190 - 0x1835f0
void sub_00183190_0x183190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183190_0x183190");
#endif

    switch (ctx->pc) {
        case 0x1831ccu: goto label_1831cc;
        case 0x18324cu: goto label_18324c;
        case 0x1832f0u: goto label_1832f0;
        case 0x1832fcu: goto label_1832fc;
        case 0x183350u: goto label_183350;
        case 0x1833a0u: goto label_1833a0;
        case 0x183408u: goto label_183408;
        case 0x183484u: goto label_183484;
        case 0x1834a0u: goto label_1834a0;
        case 0x1834a8u: goto label_1834a8;
        case 0x1834d0u: goto label_1834d0;
        case 0x1834d8u: goto label_1834d8;
        case 0x183500u: goto label_183500;
        case 0x183508u: goto label_183508;
        case 0x183530u: goto label_183530;
        case 0x183538u: goto label_183538;
        case 0x183560u: goto label_183560;
        case 0x183574u: goto label_183574;
        case 0x183588u: goto label_183588;
        case 0x1835ccu: goto label_1835cc;
        default: break;
    }

    ctx->pc = 0x183190u;

    // 0x183190: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x183190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x183194: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x183194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x183198: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x183198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18319c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18319cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1831a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1831a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1831a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1831a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1831a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1831a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1831ac: 0xa3a40088  sb          $a0, 0x88($sp)
    ctx->pc = 0x1831acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 4));
    // 0x1831b0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1831b0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1831b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1831b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1831b8: 0x0  nop
    ctx->pc = 0x1831b8u;
    // NOP
    // 0x1831bc: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1831bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1831c0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1831c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1831c4: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1831C4u;
    {
        const bool branch_taken_0x1831c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1831c4) {
            ctx->pc = 0x183410u;
            goto label_183410;
        }
    }
    ctx->pc = 0x1831CCu;
label_1831cc:
    // 0x1831cc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1831ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1831d0: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1831d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1831d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1831d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1831d8: 0x246398f0  addiu       $v1, $v1, -0x6710
    ctx->pc = 0x1831d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940912));
    // 0x1831dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1831dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1831e0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1831e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1831e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1831e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1831e8: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x1831e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1831ec: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1831ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1831f0: 0x14830085  bne         $a0, $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x1831F0u;
    {
        const bool branch_taken_0x1831f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1831f0) {
            ctx->pc = 0x183408u;
            goto label_183408;
        }
    }
    ctx->pc = 0x1831F8u;
    // 0x1831f8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1831f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1831fc: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1831fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x183200: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x183200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x183204: 0x246398f0  addiu       $v1, $v1, -0x6710
    ctx->pc = 0x183204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940912));
    // 0x183208: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x183208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18320c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18320cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x183210: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x183210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183214: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x183214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x183218: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x183218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18321c: 0x1483007a  bne         $a0, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x18321Cu;
    {
        const bool branch_taken_0x18321c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18321c) {
            ctx->pc = 0x183408u;
            goto label_183408;
        }
    }
    ctx->pc = 0x183224u;
    // 0x183224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183228: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183228u;
    {
        const bool branch_taken_0x183228 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x183228) {
            ctx->pc = 0x18324Cu;
            goto label_18324c;
        }
    }
    ctx->pc = 0x183230u;
    // 0x183230: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x183230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x183234: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x183234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x183238: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18323c: 0x0  nop
    ctx->pc = 0x18323cu;
    // NOP
    // 0x183240: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x183240u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x183244: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x183244u;
    {
        const bool branch_taken_0x183244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183244) {
            ctx->pc = 0x183258u;
            goto label_183258;
        }
    }
    ctx->pc = 0x18324Cu;
label_18324c:
    // 0x18324c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18324cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183250: 0x0  nop
    ctx->pc = 0x183250u;
    // NOP
    // 0x183254: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x183254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_183258:
    // 0x183258: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x183258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x18325c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x18325cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183260: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x183260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x183264: 0x244298f0  addiu       $v0, $v0, -0x6710
    ctx->pc = 0x183264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940912));
    // 0x183268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18326c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x18326cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x183270: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183274: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x183274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x183278: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18327c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x18327cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183280: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x183280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x183284: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x183284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x183288: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x183288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x18328c: 0x24429850  addiu       $v0, $v0, -0x67B0
    ctx->pc = 0x18328cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940752));
    // 0x183290: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183294: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x183294u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183298: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x183298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x18329c: 0x27828088  addiu       $v0, $gp, -0x7F78
    ctx->pc = 0x18329cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934664));
    // 0x1832a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1832a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1832a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1832a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1832a8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1832a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1832ac: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1832acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1832b0: 0x27828088  addiu       $v0, $gp, -0x7F78
    ctx->pc = 0x1832b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934664));
    // 0x1832b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1832b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1832b8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1832b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1832bc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1832bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1832c0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1832c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1832c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1832c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1832c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1832c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1832cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1832ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1832d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1832d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1832d4: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1832d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1832d8: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x1832d8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1832dc: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x1832dcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1832e0: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1832e0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1832e4: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x1832e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x1832e8: 0xc061010  jal         func_184040
    ctx->pc = 0x1832E8u;
    SET_GPR_U32(ctx, 31, 0x1832F0u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x1832E8u, 0x1832F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1832F0u;
label_1832f0:
    // 0x1832f0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1832f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1832f4: 0xc04a21c  jal         func_128870
    ctx->pc = 0x1832F4u;
    SET_GPR_U32(ctx, 31, 0x1832FCu);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x1832F4u, 0x1832FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1832FCu;
label_1832fc:
    // 0x1832fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1832fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183300: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183304: 0x0  nop
    ctx->pc = 0x183304u;
    // NOP
    // 0x183308: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x183308u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x18330c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x18330cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x183310: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x183310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183314: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x183314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x183318: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x183318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x18331c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18331cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183320: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x183320u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183324: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183328: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x183328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x18332c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x18332cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x183330: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x183330u;
    {
        const bool branch_taken_0x183330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183330) {
            ctx->pc = 0x183350u;
            goto label_183350;
        }
    }
    ctx->pc = 0x183338u;
    // 0x183338: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x183338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18333c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18333cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183340: 0x0  nop
    ctx->pc = 0x183340u;
    // NOP
    // 0x183344: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x183344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x183348: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x183348u;
    {
        const bool branch_taken_0x183348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183348) {
            ctx->pc = 0x1833E8u;
            goto label_1833e8;
        }
    }
    ctx->pc = 0x183350u;
label_183350:
    // 0x183350: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x183350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x183354: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x183354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x183358: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x183358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x18335c: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x18335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x183360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183364: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x183364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183368: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x183368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18336c: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x18336cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x183370: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x183370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x183374: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x183374u;
    {
        const bool branch_taken_0x183374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183374) {
            ctx->pc = 0x1833A0u;
            goto label_1833a0;
        }
    }
    ctx->pc = 0x18337Cu;
    // 0x18337c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18337cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x183380: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183384: 0x0  nop
    ctx->pc = 0x183384u;
    // NOP
    // 0x183388: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x183388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x18338c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18338cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183390: 0x0  nop
    ctx->pc = 0x183390u;
    // NOP
    // 0x183394: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x183394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x183398: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x183398u;
    {
        const bool branch_taken_0x183398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183398) {
            ctx->pc = 0x1833E8u;
            goto label_1833e8;
        }
    }
    ctx->pc = 0x1833A0u;
label_1833a0:
    // 0x1833a0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1833a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1833a4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1833a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1833a8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1833a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1833ac: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x1833acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x1833b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1833b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1833b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1833b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1833b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1833b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1833bc: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1833bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1833c0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1833c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1833c4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1833C4u;
    {
        const bool branch_taken_0x1833c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1833c4) {
            ctx->pc = 0x1833E8u;
            goto label_1833e8;
        }
    }
    ctx->pc = 0x1833CCu;
    // 0x1833cc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1833ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1833d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1833d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1833d4: 0x0  nop
    ctx->pc = 0x1833d4u;
    // NOP
    // 0x1833d8: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1833d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1833dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1833dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1833e0: 0x0  nop
    ctx->pc = 0x1833e0u;
    // NOP
    // 0x1833e4: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1833e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_1833e8:
    // 0x1833e8: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1833e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1833ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1833ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1833f0: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1833f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1833f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1833f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1833f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1833f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1833fc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1833fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x183400: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x183400u;
    SET_GPR_U32(ctx, 31, 0x183408u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x183400u, 0x183408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183408u;
label_183408:
    // 0x183408: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x183408u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18340c: 0x0  nop
    ctx->pc = 0x18340cu;
    // NOP
label_183410:
    // 0x183410: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x183410u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x183414: 0x1460ff6d  bnez        $v1, . + 4 + (-0x93 << 2)
    ctx->pc = 0x183414u;
    {
        const bool branch_taken_0x183414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x183414) {
            ctx->pc = 0x1831CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1831cc;
        }
    }
    ctx->pc = 0x18341Cu;
    // 0x18341c: 0x938388c8  lbu         $v1, -0x7738($gp)
    ctx->pc = 0x18341cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x183420: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x183420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183424: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x183424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x183428: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x183428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18342c: 0x14830067  bne         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x18342Cu;
    {
        const bool branch_taken_0x18342c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18342c) {
            ctx->pc = 0x1835CCu;
            goto label_1835cc;
        }
    }
    ctx->pc = 0x183434u;
    // 0x183434: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x183434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x183438: 0xa3a20088  sb          $v0, 0x88($sp)
    ctx->pc = 0x183438u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 2));
    // 0x18343c: 0x938288ca  lbu         $v0, -0x7736($gp)
    ctx->pc = 0x18343cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936778)));
    // 0x183440: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x183440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183444: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x183444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x183448: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x183448u;
    {
        const bool branch_taken_0x183448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183448) {
            ctx->pc = 0x183538u;
            goto label_183538;
        }
    }
    ctx->pc = 0x183450u;
    // 0x183450: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x183450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x183454: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x183454u;
    {
        const bool branch_taken_0x183454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183454) {
            ctx->pc = 0x183508u;
            goto label_183508;
        }
    }
    ctx->pc = 0x18345Cu;
    // 0x18345c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183460: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x183460u;
    {
        const bool branch_taken_0x183460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183460) {
            ctx->pc = 0x1834D8u;
            goto label_1834d8;
        }
    }
    ctx->pc = 0x183468u;
    // 0x183468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18346c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18346Cu;
    {
        const bool branch_taken_0x18346c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18346c) {
            ctx->pc = 0x1834A8u;
            goto label_1834a8;
        }
    }
    ctx->pc = 0x183474u;
    // 0x183474: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x183474u;
    {
        const bool branch_taken_0x183474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x183474) {
            ctx->pc = 0x183484u;
            goto label_183484;
        }
    }
    ctx->pc = 0x18347Cu;
    // 0x18347c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x18347Cu;
    {
        const bool branch_taken_0x18347c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18347c) {
            ctx->pc = 0x183560u;
            goto label_183560;
        }
    }
    ctx->pc = 0x183484u;
label_183484:
    // 0x183484: 0x278488c8  addiu       $a0, $gp, -0x7738
    ctx->pc = 0x183484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936776));
    // 0x183488: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x183488u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18348c: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x18348cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x183490: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x183490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x183494: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x183494u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x183498: 0xc05f594  jal         func_17D650
    ctx->pc = 0x183498u;
    SET_GPR_U32(ctx, 31, 0x1834A0u);
    ctx->pc = 0x17D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D650u, 0x183498u, 0x1834A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1834A0u;
label_1834a0:
    // 0x1834a0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1834A0u;
    {
        const bool branch_taken_0x1834a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1834a0) {
            ctx->pc = 0x1835CCu;
            goto label_1835cc;
        }
    }
    ctx->pc = 0x1834A8u;
label_1834a8:
    // 0x1834a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1834a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1834ac: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1834acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1834b0: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x1834b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
    // 0x1834b4: 0x34459000  ori         $a1, $v0, 0x9000
    ctx->pc = 0x1834b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1834b8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x1834b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1834bc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1834bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1834c0: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1834c0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1834c4: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x1834c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x1834c8: 0xc061010  jal         func_184040
    ctx->pc = 0x1834C8u;
    SET_GPR_U32(ctx, 31, 0x1834D0u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x1834C8u, 0x1834D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1834D0u;
label_1834d0:
    // 0x1834d0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1834D0u;
    {
        const bool branch_taken_0x1834d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1834d0) {
            ctx->pc = 0x183560u;
            goto label_183560;
        }
    }
    ctx->pc = 0x1834D8u;
label_1834d8:
    // 0x1834d8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1834d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1834dc: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x1834dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1834e0: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x1834e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
    // 0x1834e4: 0x34459000  ori         $a1, $v0, 0x9000
    ctx->pc = 0x1834e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1834e8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x1834e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1834ec: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1834ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1834f0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1834f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1834f4: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x1834f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x1834f8: 0xc061010  jal         func_184040
    ctx->pc = 0x1834F8u;
    SET_GPR_U32(ctx, 31, 0x183500u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x1834F8u, 0x183500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183500u;
label_183500:
    // 0x183500: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x183500u;
    {
        const bool branch_taken_0x183500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183500) {
            ctx->pc = 0x183560u;
            goto label_183560;
        }
    }
    ctx->pc = 0x183508u;
label_183508:
    // 0x183508: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x183508u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18350c: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x18350cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x183510: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x183510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
    // 0x183514: 0x34459000  ori         $a1, $v0, 0x9000
    ctx->pc = 0x183514u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x183518: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x183518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18351c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x18351cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x183520: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x183520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183524: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x183524u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x183528: 0xc061010  jal         func_184040
    ctx->pc = 0x183528u;
    SET_GPR_U32(ctx, 31, 0x183530u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x183528u, 0x183530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183530u;
label_183530:
    // 0x183530: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x183530u;
    {
        const bool branch_taken_0x183530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183530) {
            ctx->pc = 0x183560u;
            goto label_183560;
        }
    }
    ctx->pc = 0x183538u;
label_183538:
    // 0x183538: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x183538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18353c: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x18353cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x183540: 0x3c020184  lui         $v0, 0x184
    ctx->pc = 0x183540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)388 << 16));
    // 0x183544: 0x34459000  ori         $a1, $v0, 0x9000
    ctx->pc = 0x183544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x183548: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x183548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18354c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x18354cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x183550: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x183550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x183554: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x183554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x183558: 0xc061010  jal         func_184040
    ctx->pc = 0x183558u;
    SET_GPR_U32(ctx, 31, 0x183560u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x183558u, 0x183560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183560u;
label_183560:
    // 0x183560: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x183560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x183564: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x183564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x183568: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x183568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18356c: 0xc05f564  jal         func_17D590
    ctx->pc = 0x18356Cu;
    SET_GPR_U32(ctx, 31, 0x183574u);
    ctx->pc = 0x17D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D590u, 0x18356Cu, 0x183574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183574u;
label_183574:
    // 0x183574: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x183574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x183578: 0x94248258  lhu         $a0, -0x7DA8($at)
    ctx->pc = 0x183578u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x838258u));
    // 0x18357c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18357cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183580: 0xc048930  jal         func_1224C0
    ctx->pc = 0x183580u;
    SET_GPR_U32(ctx, 31, 0x183588u);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x183580u, 0x183588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183588u;
label_183588:
    // 0x183588: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x183588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18358c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18358cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183590: 0x0  nop
    ctx->pc = 0x183590u;
    // NOP
    // 0x183594: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x183594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x183598: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x183598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18359c: 0x0  nop
    ctx->pc = 0x18359cu;
    // NOP
    // 0x1835a0: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1835a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1835a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1835a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1835a8: 0x0  nop
    ctx->pc = 0x1835a8u;
    // NOP
    // 0x1835ac: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1835acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1835b0: 0x93a20088  lbu         $v0, 0x88($sp)
    ctx->pc = 0x1835b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1835b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1835b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1835b8: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1835b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1835bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1835bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1835c0: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1835c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1835c4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1835C4u;
    SET_GPR_U32(ctx, 31, 0x1835CCu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1835C4u, 0x1835CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1835CCu;
label_1835cc:
    // 0x1835cc: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1835ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1835d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1835d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1835d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1835d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1835d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1835d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1835dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1835dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1835e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1835e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1835e4: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1835e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1835e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1835E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1835E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1835F0u;
}

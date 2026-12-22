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

// Function: sub_001EB510
// Address: 0x1eb510 - 0x1eb6c0
void sub_001EB510_0x1eb510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB510_0x1eb510");
#endif

    switch (ctx->pc) {
        case 0x1eb5d8u: goto label_1eb5d8;
        case 0x1eb5e4u: goto label_1eb5e4;
        case 0x1eb638u: goto label_1eb638;
        case 0x1eb640u: goto label_1eb640;
        case 0x1eb67cu: goto label_1eb67c;
        default: break;
    }

    ctx->pc = 0x1eb510u;

    // 0x1eb510: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eb510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eb514: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1eb514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1eb518: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb51c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb520: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb524: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb528: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1eb528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1eb52c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eb52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb530: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb534: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1eb534u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1eb538: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb53c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1eb53cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eb540: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1eb540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eb544: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1eb544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eb548: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1eb548u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1eb54c: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1eb54cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eb550: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1eb550u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x1eb554: 0x8f848b18  lw          $a0, -0x74E8($gp)
    ctx->pc = 0x1eb554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb558: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x1eb558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x1eb55c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1eb55cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1eb560: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x1eb560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1eb564: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1eb564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eb568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eb568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eb56c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eb56cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eb570: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x1eb570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1eb574: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1eb574u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eb578: 0x96420020  lhu         $v0, 0x20($s2)
    ctx->pc = 0x1eb578u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1eb57c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1eb57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb580: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1eb580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb584: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1eb584u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1eb588: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eb588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb58c: 0x0  nop
    ctx->pc = 0x1eb58cu;
    // NOP
    // 0x1eb590: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1eb590u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1eb594: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1eb594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb598: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1eb598u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1eb59c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1eb59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1eb5a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eb5a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb5a4: 0x0  nop
    ctx->pc = 0x1eb5a4u;
    // NOP
    // 0x1eb5a8: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1eb5a8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eb5ac: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x1eb5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb5b0: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1eb5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1eb5b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eb5b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb5b8: 0x0  nop
    ctx->pc = 0x1eb5b8u;
    // NOP
    // 0x1eb5bc: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1eb5bcu;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eb5c0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1eb5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1eb5c4: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1eb5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1eb5c8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1eb5c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eb5cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1eb5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eb5d0: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1EB5D0u;
    SET_GPR_U32(ctx, 31, 0x1EB5D8u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1EB5D0u, 0x1EB5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB5D8u;
label_1eb5d8:
    // 0x1eb5d8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1eb5d8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb5dc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1EB5DCu;
    {
        const bool branch_taken_0x1eb5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb5dc) {
            ctx->pc = 0x1EB690u;
            goto label_1eb690;
        }
    }
    ctx->pc = 0x1EB5E4u;
label_1eb5e4:
    // 0x1eb5e4: 0x111e3c  dsll32      $v1, $s1, 24
    ctx->pc = 0x1eb5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
    // 0x1eb5e8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1eb5e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1eb5ec: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eb5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eb5f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eb5f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eb5f4: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EB5F4u;
    {
        const bool branch_taken_0x1eb5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eb5f4) {
            ctx->pc = 0x1EB640u;
            goto label_1eb640;
        }
    }
    ctx->pc = 0x1EB5FCu;
    // 0x1eb5fc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eb5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eb600: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eb600u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eb604: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x1eb604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1eb608: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb60c: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1eb60cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1eb610: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eb610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb614: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1eb614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eb618: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1eb618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb61c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb620: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1eb620u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1eb624: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eb624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb628: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1eb628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1eb62c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1eb62cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb630: 0xc048e0c  jal         func_123830
    ctx->pc = 0x1EB630u;
    SET_GPR_U32(ctx, 31, 0x1EB638u);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x1EB630u, 0x1EB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB638u;
label_1eb638:
    // 0x1eb638: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EB638u;
    {
        const bool branch_taken_0x1eb638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb638) {
            ctx->pc = 0x1EB680u;
            goto label_1eb680;
        }
    }
    ctx->pc = 0x1EB640u;
label_1eb640:
    // 0x1eb640: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eb640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eb644: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eb644u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eb648: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x1eb648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1eb64c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb650: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1eb650u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1eb654: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eb654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb658: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1eb658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eb65c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1eb65cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb660: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eb660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eb664: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1eb664u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1eb668: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eb668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb66c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1eb66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1eb670: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1eb670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eb674: 0xc048e0c  jal         func_123830
    ctx->pc = 0x1EB674u;
    SET_GPR_U32(ctx, 31, 0x1EB67Cu);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x1EB674u, 0x1EB67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB67Cu;
label_1eb67c:
    // 0x1eb67c: 0x0  nop
    ctx->pc = 0x1eb67cu;
    // NOP
label_1eb680:
    // 0x1eb680: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1eb680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1eb684: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1eb684u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1eb688: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1eb688u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1eb68c: 0x0  nop
    ctx->pc = 0x1eb68cu;
    // NOP
label_1eb690:
    // 0x1eb690: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1eb690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eb694: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1eb694u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1eb698: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x1eb698u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1eb69c: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1EB69Cu;
    {
        const bool branch_taken_0x1eb69c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb69c) {
            ctx->pc = 0x1EB5E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb5e4;
        }
    }
    ctx->pc = 0x1EB6A4u;
    // 0x1eb6a4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1eb6a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb6a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb6a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb6ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb6acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb6b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb6b4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1eb6b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1eb6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB6C0u;
}

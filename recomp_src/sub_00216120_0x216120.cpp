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

// Function: sub_00216120
// Address: 0x216120 - 0x216950
void sub_00216120_0x216120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216120_0x216120");
#endif

    switch (ctx->pc) {
        case 0x216160u: goto label_216160;
        case 0x216188u: goto label_216188;
        case 0x2161b8u: goto label_2161b8;
        case 0x2161d8u: goto label_2161d8;
        case 0x216258u: goto label_216258;
        case 0x216284u: goto label_216284;
        case 0x216354u: goto label_216354;
        case 0x21635cu: goto label_21635c;
        case 0x216388u: goto label_216388;
        case 0x2163c4u: goto label_2163c4;
        case 0x2163f0u: goto label_2163f0;
        case 0x21641cu: goto label_21641c;
        case 0x21649cu: goto label_21649c;
        case 0x216504u: goto label_216504;
        case 0x216510u: goto label_216510;
        case 0x216538u: goto label_216538;
        case 0x216568u: goto label_216568;
        case 0x21659cu: goto label_21659c;
        case 0x2165d8u: goto label_2165d8;
        case 0x216604u: goto label_216604;
        case 0x216630u: goto label_216630;
        case 0x216694u: goto label_216694;
        case 0x216720u: goto label_216720;
        case 0x216774u: goto label_216774;
        case 0x2167d0u: goto label_2167d0;
        case 0x21680cu: goto label_21680c;
        case 0x216838u: goto label_216838;
        case 0x216864u: goto label_216864;
        case 0x2168e8u: goto label_2168e8;
        case 0x2168f0u: goto label_2168f0;
        case 0x216908u: goto label_216908;
        case 0x21693cu: goto label_21693c;
        default: break;
    }

    ctx->pc = 0x216120u;

    // 0x216120: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x216120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x216124: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x216128: 0xa7a40070  sh          $a0, 0x70($sp)
    ctx->pc = 0x216128u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 4));
    // 0x21612c: 0xa7a50078  sh          $a1, 0x78($sp)
    ctx->pc = 0x21612cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 120), (uint16_t)GPR_U32(ctx, 5));
    // 0x216130: 0xa7a60080  sh          $a2, 0x80($sp)
    ctx->pc = 0x216130u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 6));
    // 0x216134: 0xa7a70088  sh          $a3, 0x88($sp)
    ctx->pc = 0x216134u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 7));
    // 0x216138: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x216138u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21613c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21613cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216140: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216140u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216144: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x216144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216148: 0x104300f1  beq         $v0, $v1, . + 4 + (0xF1 << 2)
    ctx->pc = 0x216148u;
    {
        const bool branch_taken_0x216148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x216148) {
            ctx->pc = 0x216510u;
            goto label_216510;
        }
    }
    ctx->pc = 0x216150u;
    // 0x216150: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216150u;
    {
        const bool branch_taken_0x216150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x216150) {
            ctx->pc = 0x216160u;
            goto label_216160;
        }
    }
    ctx->pc = 0x216158u;
    // 0x216158: 0x100001f8  b           . + 4 + (0x1F8 << 2)
    ctx->pc = 0x216158u;
    {
        const bool branch_taken_0x216158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216158) {
            ctx->pc = 0x21693Cu;
            goto label_21693c;
        }
    }
    ctx->pc = 0x216160u;
label_216160:
    // 0x216160: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216160u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216164: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216168: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216168u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21616c: 0x22a00  sll         $a1, $v0, 8
    ctx->pc = 0x21616cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216170: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216174: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216178: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x216178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x21617c: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x21617cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x216180: 0xc048f58  jal         func_123D60
    ctx->pc = 0x216180u;
    SET_GPR_U32(ctx, 31, 0x216188u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x216180u, 0x216188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216188u;
label_216188:
    // 0x216188: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x216188u;
    {
        const bool branch_taken_0x216188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x216188) {
            ctx->pc = 0x21635Cu;
            goto label_21635c;
        }
    }
    ctx->pc = 0x216190u;
    // 0x216190: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216190u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216194: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x216194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216198: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x216198u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21619c: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x21619cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x2161a0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2161a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2161a4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2161a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2161a8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2161a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2161ac: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2161acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2161b0: 0xc048f44  jal         func_123D10
    ctx->pc = 0x2161B0u;
    SET_GPR_U32(ctx, 31, 0x2161B8u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x2161B0u, 0x2161B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2161B8u;
label_2161b8:
    // 0x2161b8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2161B8u;
    {
        const bool branch_taken_0x2161b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2161b8) {
            ctx->pc = 0x2162D4u;
            goto label_2162d4;
        }
    }
    ctx->pc = 0x2161C0u;
    // 0x2161c0: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2161c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2161c4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2161c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2161c8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2161c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2161cc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x2161ccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2161d0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x2161D0u;
    SET_GPR_U32(ctx, 31, 0x2161D8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x2161D0u, 0x2161D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2161D8u;
label_2161d8:
    // 0x2161d8: 0x87a30078  lh          $v1, 0x78($sp)
    ctx->pc = 0x2161d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2161dc: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2161dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2161e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2161e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2161e4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2161e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2161e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2161e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2161ec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2161ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2161f0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2161f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2161f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2161f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2161f8: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x2161f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x2161fc: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x2161fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x216200: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x216200u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x216204: 0x87a50078  lh          $a1, 0x78($sp)
    ctx->pc = 0x216204u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216208: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x216208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x21620c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21620cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216210: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x216210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216214: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216218: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21621c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21621cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216220: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x216220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x216224: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x216224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x216228: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x216228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x21622c: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x21622cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216230: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x216230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216234: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x216234u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x216238: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x216238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x21623c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x21623cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x216240: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x216240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x216244: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x216244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x216248: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x216248u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21624c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x21624cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216250: 0xc049060  jal         func_124180
    ctx->pc = 0x216250u;
    SET_GPR_U32(ctx, 31, 0x216258u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x216250u, 0x216258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216258u;
label_216258:
    // 0x216258: 0x87a40080  lh          $a0, 0x80($sp)
    ctx->pc = 0x216258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21625c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x21625cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x216260: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x216260u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x216264: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x216264u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x216268: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x216268u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x21626c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x21626cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x216270: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x216270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x216274: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x216274u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x216278: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x216278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21627c: 0xc049060  jal         func_124180
    ctx->pc = 0x21627Cu;
    SET_GPR_U32(ctx, 31, 0x216284u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x21627Cu, 0x216284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216284u;
label_216284:
    // 0x216284: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x216284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216288: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x216288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21628c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21628cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x216290: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x216290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x216294: 0x3c044298  lui         $a0, 0x4298
    ctx->pc = 0x216294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17048 << 16));
    // 0x216298: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x216298u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21629c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x21629cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2162a0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2162a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2162a4: 0x3c054080  lui         $a1, 0x4080
    ctx->pc = 0x2162a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16512 << 16));
    // 0x2162a8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2162a8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2162ac: 0x0  nop
    ctx->pc = 0x2162acu;
    // NOP
    // 0x2162b0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2162b0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2162b4: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2162b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2162b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2162b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2162bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2162bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2162c0: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x2162c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2162c4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x2162c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x2162c8: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x2162c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x2162cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2162ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2162d0: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x2162d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
label_2162d4:
    // 0x2162d4: 0x87a40078  lh          $a0, 0x78($sp)
    ctx->pc = 0x2162d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2162d8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x2162d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2162dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2162dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2162e0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2162e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2162e4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x2162e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x2162e8: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x2162e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x2162ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2162ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2162f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2162f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2162f4: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x2162f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x2162f8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x2162f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2162fc: 0x1445018f  bne         $v0, $a1, . + 4 + (0x18F << 2)
    ctx->pc = 0x2162FCu;
    {
        const bool branch_taken_0x2162fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2162fc) {
            ctx->pc = 0x21693Cu;
            goto label_21693c;
        }
    }
    ctx->pc = 0x216304u;
    // 0x216304: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x216304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x216308: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216308u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21630c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21630cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216310: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216310u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216314: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x216314u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216318: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x216318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x21631c: 0x24624050  addiu       $v0, $v1, 0x4050
    ctx->pc = 0x21631cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x216320: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x216320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x216324: 0x87a40078  lh          $a0, 0x78($sp)
    ctx->pc = 0x216324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216328: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x216328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x21632c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21632cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216330: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x216330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216334: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216338: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21633c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21633cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216340: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x216340u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x216344: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x216344u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x216348: 0xc44d0034  lwc1        $f13, 0x34($v0)
    ctx->pc = 0x216348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x21634c: 0xc049048  jal         func_124120
    ctx->pc = 0x21634Cu;
    SET_GPR_U32(ctx, 31, 0x216354u);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x21634Cu, 0x216354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216354u;
label_216354:
    // 0x216354: 0x10000179  b           . + 4 + (0x179 << 2)
    ctx->pc = 0x216354u;
    {
        const bool branch_taken_0x216354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216354) {
            ctx->pc = 0x21693Cu;
            goto label_21693c;
        }
    }
    ctx->pc = 0x21635Cu;
label_21635c:
    // 0x21635c: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x21635cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x216360: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216364: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216364u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216368: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x216368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x21636c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x21636cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216370: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216374: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216378: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x216378u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21637c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x21637cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x216380: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x216380u;
    SET_GPR_U32(ctx, 31, 0x216388u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x216380u, 0x216388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216388u;
label_216388:
    // 0x216388: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216388u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21638c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21638cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216390: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216390u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216394: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x216394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216398: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x21639c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x21639cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2163a0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2163a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2163a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2163a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2163a8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x2163a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x2163ac: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x2163acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2163b0: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x2163b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2163b4: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x2163b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2163b8: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x2163b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2163bc: 0xc049144  jal         func_124510
    ctx->pc = 0x2163BCu;
    SET_GPR_U32(ctx, 31, 0x2163C4u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x2163BCu, 0x2163C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2163C4u;
label_2163c4:
    // 0x2163c4: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2163c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2163c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2163c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2163cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2163ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2163d0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2163d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2163d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2163d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2163d8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2163d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2163dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2163dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2163e0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2163e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2163e4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2163e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2163e8: 0xc049060  jal         func_124180
    ctx->pc = 0x2163E8u;
    SET_GPR_U32(ctx, 31, 0x2163F0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x2163E8u, 0x2163F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2163F0u;
label_2163f0:
    // 0x2163f0: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x2163f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2163f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2163f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2163f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2163f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2163fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2163fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216400: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216404: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216408: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21640c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x21640cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x216410: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x216410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x216414: 0xc049060  jal         func_124180
    ctx->pc = 0x216414u;
    SET_GPR_U32(ctx, 31, 0x21641Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x216414u, 0x21641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21641Cu;
label_21641c:
    // 0x21641c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x21641cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216420: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x216420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216424: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x216424u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x216428: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x216428u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x21642c: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x21642cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216430: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x216430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216434: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x216434u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x216438: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x216438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x21643c: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x21643cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216440: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x216440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216444: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x216444u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x216448: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x216448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x21644c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x21644cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x216450: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x216450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x216454: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x216454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216458: 0x46010383  div.s       $f14, $f0, $f1
    ctx->pc = 0x216458u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[14] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x21645c: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x21645cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216460: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216464: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216464u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216468: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x216468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x21646c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x21646cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216470: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216474: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x216474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216478: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x216478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x21647c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21647cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x216480: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x216480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216484: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x216484u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x216488: 0x0  nop
    ctx->pc = 0x216488u;
    // NOP
    // 0x21648c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x21648cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x216490: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x216490u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x216494: 0xc049048  jal         func_124120
    ctx->pc = 0x216494u;
    SET_GPR_U32(ctx, 31, 0x21649Cu);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x216494u, 0x21649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21649Cu;
label_21649c:
    // 0x21649c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x21649cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2164a0: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2164a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2164a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2164a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2164a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2164a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2164ac: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2164acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2164b0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2164b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2164b4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2164b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2164b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2164b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2164bc: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x2164bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2164c0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2164c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2164c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2164c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2164c8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2164c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2164cc: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2164ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2164d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2164d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2164d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2164d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2164d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2164d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2164dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2164dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2164e0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2164e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2164e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2164e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2164e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2164e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2164ec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2164ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2164f0: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x2164f0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2164f4: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x2164f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2164f8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2164f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2164fc: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x2164FCu;
    SET_GPR_U32(ctx, 31, 0x216504u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x2164FCu, 0x216504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216504u;
label_216504:
    // 0x216504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216508: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x216508u;
    {
        const bool branch_taken_0x216508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216508) {
            ctx->pc = 0x216940u;
            goto label_216940;
        }
    }
    ctx->pc = 0x216510u;
label_216510:
    // 0x216510: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216510u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216514: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216518: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216518u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21651c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21651cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216520: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216524: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21652c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x21652cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x216530: 0xc048f58  jal         func_123D60
    ctx->pc = 0x216530u;
    SET_GPR_U32(ctx, 31, 0x216538u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x216530u, 0x216538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216538u;
label_216538:
    // 0x216538: 0x104000ed  beqz        $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x216538u;
    {
        const bool branch_taken_0x216538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x216538) {
            ctx->pc = 0x2168F0u;
            goto label_2168f0;
        }
    }
    ctx->pc = 0x216540u;
    // 0x216540: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216540u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216544: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216548: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216548u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21654c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21654cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216550: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216554: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216558: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21655c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x21655cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x216560: 0xc048f44  jal         func_123D10
    ctx->pc = 0x216560u;
    SET_GPR_U32(ctx, 31, 0x216568u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x216560u, 0x216568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216568u;
label_216568:
    // 0x216568: 0x10400082  beqz        $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x216568u;
    {
        const bool branch_taken_0x216568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x216568) {
            ctx->pc = 0x216774u;
            goto label_216774;
        }
    }
    ctx->pc = 0x216570u;
    // 0x216570: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x216570u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x216574: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216578: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216578u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21657c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21657cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216580: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216584: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21658c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x21658cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x216590: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x216590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x216594: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x216594u;
    SET_GPR_U32(ctx, 31, 0x21659Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x216594u, 0x21659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21659Cu;
label_21659c:
    // 0x21659c: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x21659cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2165a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2165a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2165a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2165a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2165a8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2165a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2165ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2165acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2165b0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2165b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2165b4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2165b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2165b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2165b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2165bc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x2165bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x2165c0: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x2165c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2165c4: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x2165c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2165c8: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x2165c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2165cc: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x2165ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2165d0: 0xc049144  jal         func_124510
    ctx->pc = 0x2165D0u;
    SET_GPR_U32(ctx, 31, 0x2165D8u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x2165D0u, 0x2165D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2165D8u;
label_2165d8:
    // 0x2165d8: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2165d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2165dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2165dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2165e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2165e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2165e4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2165e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2165e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2165e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2165ec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2165ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2165f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2165f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2165f4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2165f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2165f8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2165f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2165fc: 0xc049060  jal         func_124180
    ctx->pc = 0x2165FCu;
    SET_GPR_U32(ctx, 31, 0x216604u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x2165FCu, 0x216604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216604u;
label_216604:
    // 0x216604: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x216604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x216608: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21660c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21660cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216610: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x216610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216614: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216618: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21661c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21661cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216620: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x216620u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x216624: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x216624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x216628: 0xc049060  jal         func_124180
    ctx->pc = 0x216628u;
    SET_GPR_U32(ctx, 31, 0x216630u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x216628u, 0x216630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216630u;
label_216630:
    // 0x216630: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x216630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216634: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x216634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216638: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x216638u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21663c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x21663cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x216640: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x216640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216644: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x216644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216648: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x216648u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21664c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x21664cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x216650: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x216650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216654: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x216654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x216658: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x216658u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21665c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x21665cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x216660: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x216660u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x216664: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216664u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216668: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21666c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21666cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216670: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x216670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216674: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216678: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21667c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21667cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216680: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x216680u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x216684: 0xc7ac0060  lwc1        $f12, 0x60($sp)
    ctx->pc = 0x216684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x216688: 0xc7ae0068  lwc1        $f14, 0x68($sp)
    ctx->pc = 0x216688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x21668c: 0xc049048  jal         func_124120
    ctx->pc = 0x21668Cu;
    SET_GPR_U32(ctx, 31, 0x216694u);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x21668Cu, 0x216694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216694u;
label_216694:
    // 0x216694: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216694u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216698: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21669c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21669cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2166a0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2166a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2166a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2166a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2166a8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2166a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2166ac: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2166acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2166b0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2166b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2166b4: 0x2402ffbf  addiu       $v0, $zero, -0x41
    ctx->pc = 0x2166b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x2166b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2166b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2166bc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2166bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2166c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2166c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2166c4: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2166c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2166c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2166c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2166cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2166ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2166d0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2166d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2166d4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2166d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2166d8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2166d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2166dc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2166dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2166e0: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x2166e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2166e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2166e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2166e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2166e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2166ec: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2166ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2166f0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2166f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2166f4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2166f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2166f8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2166f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2166fc: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x2166fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x216700: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x216700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x216704: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x216704u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x216708: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x216708u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x21670c: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x21670cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x216710: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x216710u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216714: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x216714u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216718: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x216718u;
    SET_GPR_U32(ctx, 31, 0x216720u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x216718u, 0x216720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216720u;
label_216720:
    // 0x216720: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216720u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216724: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216728: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216728u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21672c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21672cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216730: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216734: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216738: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x216738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21673c: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x21673cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x216740: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216744: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216744u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216748: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x216748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x21674c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x21674cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x216750: 0x24824050  addiu       $v0, $a0, 0x4050
    ctx->pc = 0x216750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x216754: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x216754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216758: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x216758u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21675c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x21675cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x216760: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x216760u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x216764: 0x94a40008  lhu         $a0, 0x8($a1)
    ctx->pc = 0x216764u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x216768: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x216768u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21676c: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x21676Cu;
    SET_GPR_U32(ctx, 31, 0x216774u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x21676Cu, 0x216774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216774u;
label_216774:
    // 0x216774: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216774u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216778: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21677c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21677cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216780: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x216780u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x216784: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x216788: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x216788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21678c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x21678cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x216790: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x216790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x216794: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x216794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x216798: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x216798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x21679c: 0x14620067  bne         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x21679Cu;
    {
        const bool branch_taken_0x21679c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21679c) {
            ctx->pc = 0x21693Cu;
            goto label_21693c;
        }
    }
    ctx->pc = 0x2167A4u;
    // 0x2167a4: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x2167a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2167a8: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2167a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2167ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2167acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2167b0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2167b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2167b4: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x2167b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x2167b8: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x2167b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x2167bc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2167bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2167c0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2167c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2167c4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2167c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2167c8: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x2167C8u;
    SET_GPR_U32(ctx, 31, 0x2167D0u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x2167C8u, 0x2167D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2167D0u;
label_2167d0:
    // 0x2167d0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2167d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2167d4: 0x44837800  mtc1        $v1, $f15
    ctx->pc = 0x2167d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x2167d8: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2167d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2167dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2167dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2167e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2167e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2167e4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2167e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2167e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2167e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2167ec: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2167ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2167f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2167f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2167f4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x2167f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2167f8: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x2167f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2167fc: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x2167fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x216800: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x216800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x216804: 0xc049144  jal         func_124510
    ctx->pc = 0x216804u;
    SET_GPR_U32(ctx, 31, 0x21680Cu);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x216804u, 0x21680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21680Cu;
label_21680c:
    // 0x21680c: 0x87a30078  lh          $v1, 0x78($sp)
    ctx->pc = 0x21680cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216810: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x216814: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x216814u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x216818: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x216818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x21681c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x21681cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x216820: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x216820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x216824: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x216824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x216828: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x216828u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21682c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x21682cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x216830: 0xc049060  jal         func_124180
    ctx->pc = 0x216830u;
    SET_GPR_U32(ctx, 31, 0x216838u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x216830u, 0x216838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216838u;
label_216838:
    // 0x216838: 0x87a30080  lh          $v1, 0x80($sp)
    ctx->pc = 0x216838u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21683c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21683cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x216840: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x216840u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x216844: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x216844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x216848: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x216848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x21684c: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x21684cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x216850: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x216850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x216854: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x216854u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x216858: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x216858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21685c: 0xc049060  jal         func_124180
    ctx->pc = 0x21685Cu;
    SET_GPR_U32(ctx, 31, 0x216864u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x21685Cu, 0x216864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216864u;
label_216864:
    // 0x216864: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x216864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216868: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x216868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21686c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21686cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x216870: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x216870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x216874: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x216874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216878: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x216878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21687c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21687cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x216880: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x216880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x216884: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x216884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x216888: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x216888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21688c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21688cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x216890: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x216890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x216894: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216894u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x216898: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x216898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21689c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21689cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2168a0: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x2168a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x2168a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x2168a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x2168a8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x2168a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x2168ac: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2168acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2168b0: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2168b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2168b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2168b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2168b8: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x2168b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2168bc: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2168bcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2168c0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2168c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2168c4: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x2168c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x2168c8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2168c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2168cc: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x2168ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2168d0: 0x46010383  div.s       $f14, $f0, $f1
    ctx->pc = 0x2168d0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[14] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2168d4: 0x0  nop
    ctx->pc = 0x2168d4u;
    // NOP
    // 0x2168d8: 0x0  nop
    ctx->pc = 0x2168d8u;
    // NOP
    // 0x2168dc: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x2168dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2168e0: 0xc049048  jal         func_124120
    ctx->pc = 0x2168E0u;
    SET_GPR_U32(ctx, 31, 0x2168E8u);
    ctx->pc = 0x124120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124120u, 0x2168E0u, 0x2168E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2168E8u;
label_2168e8:
    // 0x2168e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2168E8u;
    {
        const bool branch_taken_0x2168e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2168e8) {
            ctx->pc = 0x21693Cu;
            goto label_21693c;
        }
    }
    ctx->pc = 0x2168F0u;
label_2168f0:
    // 0x2168f0: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x2168f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2168f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2168f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2168f8: 0x87a20088  lh          $v0, 0x88($sp)
    ctx->pc = 0x2168f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2168fc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2168fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216900: 0xc04e648  jal         func_139920
    ctx->pc = 0x216900u;
    SET_GPR_U32(ctx, 31, 0x216908u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x216900u, 0x216908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216908u;
label_216908:
    // 0x216908: 0x87a20078  lh          $v0, 0x78($sp)
    ctx->pc = 0x216908u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21690c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21690cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216910: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x216910u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x216914: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x216914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x216918: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x216918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x21691c: 0x24454050  addiu       $a1, $v0, 0x4050
    ctx->pc = 0x21691cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x216920: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x216920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x216924: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x216924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x216928: 0x34430080  ori         $v1, $v0, 0x80
    ctx->pc = 0x216928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x21692c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x21692cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x216930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216934: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x216934u;
    {
        const bool branch_taken_0x216934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216934) {
            ctx->pc = 0x216940u;
            goto label_216940;
        }
    }
    ctx->pc = 0x21693Cu;
label_21693c:
    // 0x21693c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x21693cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_216940:
    // 0x216940: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x216940u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216944: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x216944u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x216948: 0x3e00008  jr          $ra
    ctx->pc = 0x216948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216950u;
}

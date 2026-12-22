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

// Function: sub_00162420
// Address: 0x162420 - 0x163ae0
void sub_00162420_0x162420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162420_0x162420");
#endif

    switch (ctx->pc) {
        case 0x162488u: goto label_162488;
        case 0x1627c8u: goto label_1627c8;
        case 0x162824u: goto label_162824;
        case 0x16287cu: goto label_16287c;
        case 0x16292cu: goto label_16292c;
        case 0x1629ccu: goto label_1629cc;
        case 0x162a6cu: goto label_162a6c;
        case 0x162b04u: goto label_162b04;
        case 0x162bb4u: goto label_162bb4;
        case 0x162c64u: goto label_162c64;
        case 0x162cc4u: goto label_162cc4;
        case 0x162d20u: goto label_162d20;
        case 0x162d78u: goto label_162d78;
        case 0x1630d0u: goto label_1630d0;
        case 0x16312cu: goto label_16312c;
        case 0x163184u: goto label_163184;
        case 0x163220u: goto label_163220;
        case 0x1632acu: goto label_1632ac;
        case 0x163338u: goto label_163338;
        case 0x1633bcu: goto label_1633bc;
        case 0x163458u: goto label_163458;
        case 0x1634f4u: goto label_1634f4;
        case 0x163554u: goto label_163554;
        case 0x1635b0u: goto label_1635b0;
        case 0x163608u: goto label_163608;
        case 0x1636a4u: goto label_1636a4;
        case 0x163730u: goto label_163730;
        case 0x1637bcu: goto label_1637bc;
        case 0x163840u: goto label_163840;
        case 0x1638dcu: goto label_1638dc;
        case 0x163978u: goto label_163978;
        case 0x1639d8u: goto label_1639d8;
        case 0x163a34u: goto label_163a34;
        case 0x163a8cu: goto label_163a8c;
        default: break;
    }

    ctx->pc = 0x162420u;

    // 0x162420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x162420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x162424: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x162424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x162428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x162428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16242c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16242cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x162430: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x162430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x162434: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x162434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x162438: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x162438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x16243c: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x16243cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x162440: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x162440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x162444: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x162444u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x162448: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16244c: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x16244cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x162450: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x162450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x162454: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x162454u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x162458: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x162458u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x16245c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16245cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162460: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x162460u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x162464: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162468: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x162468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16246c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x16246cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162470: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x162470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x162474: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162474u;
    {
        const bool branch_taken_0x162474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x162474) {
            ctx->pc = 0x162488u;
            goto label_162488;
        }
    }
    ctx->pc = 0x16247Cu;
    // 0x16247c: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x16247cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x162480: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162480u;
    {
        const bool branch_taken_0x162480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162480) {
            ctx->pc = 0x1624A4u;
            goto label_1624a4;
        }
    }
    ctx->pc = 0x162488u;
label_162488:
    // 0x162488: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16248c: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x16248cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x162490: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x162490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x162494: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x162494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x162498: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x162498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16249c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x16249cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1624a0: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x1624a0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1624a4:
    // 0x1624a4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1624a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1624a8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1624a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1624ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1624acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1624b0: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1624b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1624b4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x1624b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x1624b8: 0x248333f0  addiu       $v1, $a0, 0x33F0
    ctx->pc = 0x1624b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 13296));
    // 0x1624bc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1624bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1624c0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1624c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1624c4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1624c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1624c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1624c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1624cc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1624ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1624d0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1624d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1624d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1624d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1624d8: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x1624d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1624dc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1624dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1624e0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1624e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1624e4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1624e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1624e8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1624e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1624ec: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1624ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1624f0: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1624f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1624f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1624f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1624f8: 0x3c060024  lui         $a2, 0x24
    ctx->pc = 0x1624f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)36 << 16));
    // 0x1624fc: 0x24c52b80  addiu       $a1, $a2, 0x2B80
    ctx->pc = 0x1624fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 11136));
    // 0x162500: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x162500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x162504: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x162504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162508: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x162508u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16250c: 0x0  nop
    ctx->pc = 0x16250cu;
    // NOP
    // 0x162510: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x162510u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162514: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x162514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x162518: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x162518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x16251c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x16251cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162520: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x162520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x162524: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x162524u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162528: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162528u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16252c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x16252cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x162530: 0x248333f0  addiu       $v1, $a0, 0x33F0
    ctx->pc = 0x162530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 13296));
    // 0x162534: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x162534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162538: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x162538u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16253c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x16253cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x162540: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162544: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x162544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162548: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x162548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x16254c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16254cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162550: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x162550u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x162554: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x162554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x162558: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x162558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16255c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x16255cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x162560: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x162560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162564: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162568: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x162568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16256c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x16256cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x162570: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162574: 0x24662b80  addiu       $a2, $v1, 0x2B80
    ctx->pc = 0x162574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 11136));
    // 0x162578: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x162578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x16257c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x16257cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x162580: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162580u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162584: 0x0  nop
    ctx->pc = 0x162584u;
    // NOP
    // 0x162588: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16258c: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x16258cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x162590: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x162590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x162594: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x162594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162598: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x162598u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16259c: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x16259cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1625a0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1625a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1625a4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1625a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1625a8: 0x246333f0  addiu       $v1, $v1, 0x33F0
    ctx->pc = 0x1625a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x1625ac: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1625acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1625b0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1625b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1625b4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1625b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1625b8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1625b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1625bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1625bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1625c0: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1625c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1625c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1625c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1625c8: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x1625c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1625cc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1625ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1625d0: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1625d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1625d4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1625d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1625d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1625d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1625dc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1625dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1625e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1625e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1625e4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1625e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1625e8: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1625e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1625ec: 0x24642b80  addiu       $a0, $v1, 0x2B80
    ctx->pc = 0x1625ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 11136));
    // 0x1625f0: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1625f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1625f4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1625f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1625f8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1625f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1625fc: 0x0  nop
    ctx->pc = 0x1625fcu;
    // NOP
    // 0x162600: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x162600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162604: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x162604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x162608: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x162608u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x16260c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x16260cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162610: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x162610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x162614: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x162614u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162618: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162618u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16261c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x16261cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x162620: 0x248333f0  addiu       $v1, $a0, 0x33F0
    ctx->pc = 0x162620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 13296));
    // 0x162624: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x162624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162628: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x162628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16262c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16262cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162630: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162634: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x162634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162638: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x162638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16263c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x16263cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x162640: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x162640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162644: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x162644u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162648: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x162648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16264c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16264cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162650: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x162650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162654: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x162654u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x162658: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x16265c: 0x24642b80  addiu       $a0, $v1, 0x2B80
    ctx->pc = 0x16265cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 11136));
    // 0x162660: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162664: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x162664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162668: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162668u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16266c: 0x0  nop
    ctx->pc = 0x16266cu;
    // NOP
    // 0x162670: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162670u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162674: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x162674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x162678: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x162678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16267c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x16267cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x162680: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x162680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
    // 0x162684: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162684u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162688: 0x0  nop
    ctx->pc = 0x162688u;
    // NOP
    // 0x16268c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x16268cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x162690: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x162690u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x162694: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x162694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162698: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x162698u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16269c: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x16269cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1626a0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1626a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1626a4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1626a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1626a8: 0x246333f0  addiu       $v1, $v1, 0x33F0
    ctx->pc = 0x1626a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x1626ac: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1626acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1626b0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1626b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1626b4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1626b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1626b8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1626b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1626bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1626bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1626c0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1626c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1626c4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1626c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1626c8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1626c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1626cc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1626ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1626d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1626d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1626d4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1626d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1626d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1626d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1626dc: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1626dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1626e0: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1626e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1626e4: 0x24642b80  addiu       $a0, $v1, 0x2B80
    ctx->pc = 0x1626e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 11136));
    // 0x1626e8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1626e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1626ec: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x1626ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1626f0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1626f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1626f4: 0x0  nop
    ctx->pc = 0x1626f4u;
    // NOP
    // 0x1626f8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1626f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1626fc: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1626fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x162700: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x162700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162704: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x162704u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x162708: 0x3c054270  lui         $a1, 0x4270
    ctx->pc = 0x162708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17008 << 16));
    // 0x16270c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x16270cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162710: 0x0  nop
    ctx->pc = 0x162710u;
    // NOP
    // 0x162714: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x162714u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x162718: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x162718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x16271c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x16271cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162720: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x162720u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x162724: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x162724u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162728: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x162728u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16272c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x16272cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162730: 0x246333f0  addiu       $v1, $v1, 0x33F0
    ctx->pc = 0x162730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x162734: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x162734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162738: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x162738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x16273c: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x16273cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162740: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x162740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x162744: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x162744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x162748: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x162748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x16274c: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x16274cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x162750: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162754: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x162754u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162758: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x162758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16275c: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x16275cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162760: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x162760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x162764: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x162764u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x162768: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x16276c: 0x24632b80  addiu       $v1, $v1, 0x2B80
    ctx->pc = 0x16276cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11136));
    // 0x162770: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x162770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162774: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x162774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x162778: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162778u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16277c: 0x0  nop
    ctx->pc = 0x16277cu;
    // NOP
    // 0x162780: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162780u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162784: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x162784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x162788: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x162788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16278c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x16278cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x162790: 0x3c054270  lui         $a1, 0x4270
    ctx->pc = 0x162790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17008 << 16));
    // 0x162794: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162794u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162798: 0x0  nop
    ctx->pc = 0x162798u;
    // NOP
    // 0x16279c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x16279cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1627a0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1627a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1627a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1627a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1627a8: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x1627a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1627ac: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1627ACu;
    {
        const bool branch_taken_0x1627ac = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1627ac) {
            ctx->pc = 0x1627C8u;
            goto label_1627c8;
        }
    }
    ctx->pc = 0x1627B4u;
    // 0x1627b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1627b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1627b8: 0x0  nop
    ctx->pc = 0x1627b8u;
    // NOP
    // 0x1627bc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1627bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1627c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1627C0u;
    {
        const bool branch_taken_0x1627c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1627c0) {
            ctx->pc = 0x1627E4u;
            goto label_1627e4;
        }
    }
    ctx->pc = 0x1627C8u;
label_1627c8:
    // 0x1627c8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1627c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1627cc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1627ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1627d0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1627d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1627d4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1627d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1627d8: 0x0  nop
    ctx->pc = 0x1627d8u;
    // NOP
    // 0x1627dc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1627dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1627e0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1627e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1627e4:
    // 0x1627e4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1627e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1627e8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1627e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1627ec: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1627ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1627f0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1627f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1627f4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1627f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1627f8: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1627f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1627fc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1627fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x162800: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162804: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x162804u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x162808: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x162808u;
    {
        const bool branch_taken_0x162808 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x162808) {
            ctx->pc = 0x162824u;
            goto label_162824;
        }
    }
    ctx->pc = 0x162810u;
    // 0x162810: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162810u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162814: 0x0  nop
    ctx->pc = 0x162814u;
    // NOP
    // 0x162818: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162818u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16281c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16281Cu;
    {
        const bool branch_taken_0x16281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16281c) {
            ctx->pc = 0x162840u;
            goto label_162840;
        }
    }
    ctx->pc = 0x162824u;
label_162824:
    // 0x162824: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x162824u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x162828: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x162828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16282c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x16282cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x162830: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162830u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162834: 0x0  nop
    ctx->pc = 0x162834u;
    // NOP
    // 0x162838: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162838u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16283c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16283cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_162840:
    // 0x162840: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x162840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162844: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x162844u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x162848: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x162848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x16284c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x16284cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162850: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x162850u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x162854: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x162854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x162858: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16285c: 0x9024a2f4  lbu         $a0, -0x5D0C($at)
    ctx->pc = 0x16285cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x162860: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162860u;
    {
        const bool branch_taken_0x162860 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x162860) {
            ctx->pc = 0x16287Cu;
            goto label_16287c;
        }
    }
    ctx->pc = 0x162868u;
    // 0x162868: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162868u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16286c: 0x0  nop
    ctx->pc = 0x16286cu;
    // NOP
    // 0x162870: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162870u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162874: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162874u;
    {
        const bool branch_taken_0x162874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162874) {
            ctx->pc = 0x162898u;
            goto label_162898;
        }
    }
    ctx->pc = 0x16287Cu;
label_16287c:
    // 0x16287c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x16287cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x162880: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x162880u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x162884: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x162884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x162888: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162888u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16288c: 0x0  nop
    ctx->pc = 0x16288cu;
    // NOP
    // 0x162890: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162890u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162894: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x162894u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_162898:
    // 0x162898: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x162898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16289c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x16289cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1628a0: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1628a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1628a4: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1628a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1628a8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1628a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1628ac: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1628acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1628b0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1628b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1628b4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1628b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1628b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1628b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1628bc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1628bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1628c0: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1628c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1628c4: 0x246433f0  addiu       $a0, $v1, 0x33F0
    ctx->pc = 0x1628c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x1628c8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1628c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1628cc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1628ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1628d0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1628d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1628d4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1628d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1628d8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1628d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1628dc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1628dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1628e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1628e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1628e4: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1628e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1628e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1628e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1628ec: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1628ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1628f0: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1628f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1628f4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1628f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1628f8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1628f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1628fc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1628fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162900: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162904: 0x24642f40  addiu       $a0, $v1, 0x2F40
    ctx->pc = 0x162904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12096));
    // 0x162908: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16290c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16290cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162910: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x162910u;
    {
        const bool branch_taken_0x162910 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x162910) {
            ctx->pc = 0x16292Cu;
            goto label_16292c;
        }
    }
    ctx->pc = 0x162918u;
    // 0x162918: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162918u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16291c: 0x0  nop
    ctx->pc = 0x16291cu;
    // NOP
    // 0x162920: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162920u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162924: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162924u;
    {
        const bool branch_taken_0x162924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162924) {
            ctx->pc = 0x162948u;
            goto label_162948;
        }
    }
    ctx->pc = 0x16292Cu;
label_16292c:
    // 0x16292c: 0x32842  srl         $a1, $v1, 1
    ctx->pc = 0x16292cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x162930: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x162930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x162934: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x162934u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x162938: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162938u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16293c: 0x0  nop
    ctx->pc = 0x16293cu;
    // NOP
    // 0x162940: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162940u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162944: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x162944u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_162948:
    // 0x162948: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x162948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16294c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x16294cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x162950: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x162950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162954: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x162954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x162958: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x162958u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16295c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x16295cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162960: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162964: 0x246333f0  addiu       $v1, $v1, 0x33F0
    ctx->pc = 0x162964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x162968: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x162968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16296c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x16296cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162970: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x162970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162974: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162978: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162978u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16297c: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x16297cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x162980: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162984: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x162984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x162988: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x162988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16298c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x16298cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162990: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x162990u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162994: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x162994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162998: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16299c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x16299cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1629a0: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x1629a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x1629a4: 0x24a32f40  addiu       $v1, $a1, 0x2F40
    ctx->pc = 0x1629a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12096));
    // 0x1629a8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1629a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1629ac: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x1629acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1629b0: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1629B0u;
    {
        const bool branch_taken_0x1629b0 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1629b0) {
            ctx->pc = 0x1629CCu;
            goto label_1629cc;
        }
    }
    ctx->pc = 0x1629B8u;
    // 0x1629b8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1629b8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1629bc: 0x0  nop
    ctx->pc = 0x1629bcu;
    // NOP
    // 0x1629c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1629c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1629c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1629C4u;
    {
        const bool branch_taken_0x1629c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1629c4) {
            ctx->pc = 0x1629E8u;
            goto label_1629e8;
        }
    }
    ctx->pc = 0x1629CCu;
label_1629cc:
    // 0x1629cc: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x1629ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1629d0: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x1629d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1629d4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1629d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1629d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1629d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1629dc: 0x0  nop
    ctx->pc = 0x1629dcu;
    // NOP
    // 0x1629e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1629e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1629e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1629e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1629e8:
    // 0x1629e8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1629e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1629ec: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1629ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1629f0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1629f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1629f4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1629f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1629f8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1629f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1629fc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1629fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162a00: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162a04: 0x246333f0  addiu       $v1, $v1, 0x33F0
    ctx->pc = 0x162a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x162a08: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x162a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162a0c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x162a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162a10: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162a14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x162a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162a18: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x162a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162a1c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x162a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162a20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162a24: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x162a24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x162a28: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x162a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x162a2c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x162a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162a30: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x162a30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162a34: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x162a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x162a38: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162a3c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x162a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162a40: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x162a40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x162a44: 0x24832f40  addiu       $v1, $a0, 0x2F40
    ctx->pc = 0x162a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12096));
    // 0x162a48: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x162a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162a4c: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x162a4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x162a50: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162A50u;
    {
        const bool branch_taken_0x162a50 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x162a50) {
            ctx->pc = 0x162A6Cu;
            goto label_162a6c;
        }
    }
    ctx->pc = 0x162A58u;
    // 0x162a58: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162a58u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162a5c: 0x0  nop
    ctx->pc = 0x162a5cu;
    // NOP
    // 0x162a60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162a60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162a64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162A64u;
    {
        const bool branch_taken_0x162a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162a64) {
            ctx->pc = 0x162A88u;
            goto label_162a88;
        }
    }
    ctx->pc = 0x162A6Cu;
label_162a6c:
    // 0x162a6c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x162a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x162a70: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x162a70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x162a74: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x162a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x162a78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162a78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162a7c: 0x0  nop
    ctx->pc = 0x162a7cu;
    // NOP
    // 0x162a80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162a80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162a84: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x162a84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_162a88:
    // 0x162a88: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x162a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162a8c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x162a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x162a90: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x162a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162a94: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x162a94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x162a98: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x162a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162a9c: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162aa0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x162aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x162aa4: 0x248333f0  addiu       $v1, $a0, 0x33F0
    ctx->pc = 0x162aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 13296));
    // 0x162aa8: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x162aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162aac: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x162aacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162ab0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x162ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x162ab4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x162ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162ab8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x162ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x162abc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x162abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x162ac0: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x162ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x162ac4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162ac8: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x162ac8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162acc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x162accu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x162ad0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162ad4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x162ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162ad8: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x162ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x162adc: 0x24a42f40  addiu       $a0, $a1, 0x2F40
    ctx->pc = 0x162adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 12096));
    // 0x162ae0: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x162ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x162ae4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x162ae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162ae8: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x162AE8u;
    {
        const bool branch_taken_0x162ae8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x162ae8) {
            ctx->pc = 0x162B04u;
            goto label_162b04;
        }
    }
    ctx->pc = 0x162AF0u;
    // 0x162af0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162af0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162af4: 0x0  nop
    ctx->pc = 0x162af4u;
    // NOP
    // 0x162af8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162af8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162afc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162AFCu;
    {
        const bool branch_taken_0x162afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162afc) {
            ctx->pc = 0x162B20u;
            goto label_162b20;
        }
    }
    ctx->pc = 0x162B04u;
label_162b04:
    // 0x162b04: 0x32842  srl         $a1, $v1, 1
    ctx->pc = 0x162b04u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x162b08: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x162b08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x162b0c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x162b0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x162b10: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162b10u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162b14: 0x0  nop
    ctx->pc = 0x162b14u;
    // NOP
    // 0x162b18: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162b18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162b1c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x162b1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_162b20:
    // 0x162b20: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x162b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162b24: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x162b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162b28: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x162b28u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x162b2c: 0x3c054270  lui         $a1, 0x4270
    ctx->pc = 0x162b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17008 << 16));
    // 0x162b30: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162b30u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162b34: 0x0  nop
    ctx->pc = 0x162b34u;
    // NOP
    // 0x162b38: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x162b38u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x162b3c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x162b3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x162b40: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x162b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162b44: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x162b44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x162b48: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x162b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162b4c: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162b50: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x162b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x162b54: 0x248333f0  addiu       $v1, $a0, 0x33F0
    ctx->pc = 0x162b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 13296));
    // 0x162b58: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x162b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162b5c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x162b5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162b60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162b64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x162b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162b68: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162b68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162b6c: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x162b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x162b70: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x162b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x162b74: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x162b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162b78: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x162b78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162b7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x162b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162b80: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x162b80u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162b84: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x162b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x162b88: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x162b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x162b8c: 0x24832f40  addiu       $v1, $a0, 0x2F40
    ctx->pc = 0x162b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12096));
    // 0x162b90: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x162b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162b94: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x162b94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x162b98: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x162B98u;
    {
        const bool branch_taken_0x162b98 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x162b98) {
            ctx->pc = 0x162BB4u;
            goto label_162bb4;
        }
    }
    ctx->pc = 0x162BA0u;
    // 0x162ba0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162ba0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162ba4: 0x0  nop
    ctx->pc = 0x162ba4u;
    // NOP
    // 0x162ba8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162ba8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162bac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162BACu;
    {
        const bool branch_taken_0x162bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162bac) {
            ctx->pc = 0x162BD0u;
            goto label_162bd0;
        }
    }
    ctx->pc = 0x162BB4u;
label_162bb4:
    // 0x162bb4: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x162bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x162bb8: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x162bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x162bbc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x162bbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x162bc0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162bc0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162bc4: 0x0  nop
    ctx->pc = 0x162bc4u;
    // NOP
    // 0x162bc8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162bc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162bcc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x162bccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_162bd0:
    // 0x162bd0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x162bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162bd4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x162bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162bd8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x162bd8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x162bdc: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x162bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x162be0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162be0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162be4: 0x0  nop
    ctx->pc = 0x162be4u;
    // NOP
    // 0x162be8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x162be8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x162bec: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x162becu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x162bf0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x162bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162bf4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x162bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x162bf8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x162bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162bfc: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162c00: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162c04: 0x246433f0  addiu       $a0, $v1, 0x33F0
    ctx->pc = 0x162c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x162c08: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x162c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162c0c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x162c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162c10: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x162c10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162c14: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x162c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x162c18: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x162c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x162c1c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x162c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x162c20: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x162c20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x162c24: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x162c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x162c28: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x162c28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162c2c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x162c2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162c30: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x162c30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x162c34: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x162c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162c38: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162c3c: 0x24632f40  addiu       $v1, $v1, 0x2F40
    ctx->pc = 0x162c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12096));
    // 0x162c40: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x162c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162c44: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x162c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x162c48: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x162C48u;
    {
        const bool branch_taken_0x162c48 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x162c48) {
            ctx->pc = 0x162C64u;
            goto label_162c64;
        }
    }
    ctx->pc = 0x162C50u;
    // 0x162c50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162c50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162c54: 0x0  nop
    ctx->pc = 0x162c54u;
    // NOP
    // 0x162c58: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162c58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162c5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162C5Cu;
    {
        const bool branch_taken_0x162c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162c5c) {
            ctx->pc = 0x162C80u;
            goto label_162c80;
        }
    }
    ctx->pc = 0x162C64u;
label_162c64:
    // 0x162c64: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x162c64u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x162c68: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x162c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x162c6c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x162c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x162c70: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162c70u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162c74: 0x0  nop
    ctx->pc = 0x162c74u;
    // NOP
    // 0x162c78: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162c78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162c7c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x162c7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_162c80:
    // 0x162c80: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x162c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162c84: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x162c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162c88: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x162c88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x162c8c: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x162c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x162c90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162c90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162c94: 0x0  nop
    ctx->pc = 0x162c94u;
    // NOP
    // 0x162c98: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x162c98u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x162c9c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x162c9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x162ca0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162ca4: 0x9024a2f4  lbu         $a0, -0x5D0C($at)
    ctx->pc = 0x162ca4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x162ca8: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162CA8u;
    {
        const bool branch_taken_0x162ca8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x162ca8) {
            ctx->pc = 0x162CC4u;
            goto label_162cc4;
        }
    }
    ctx->pc = 0x162CB0u;
    // 0x162cb0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162cb0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162cb4: 0x0  nop
    ctx->pc = 0x162cb4u;
    // NOP
    // 0x162cb8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162cb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162cbc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162CBCu;
    {
        const bool branch_taken_0x162cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162cbc) {
            ctx->pc = 0x162CE0u;
            goto label_162ce0;
        }
    }
    ctx->pc = 0x162CC4u;
label_162cc4:
    // 0x162cc4: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x162cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x162cc8: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x162cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x162ccc: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x162cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x162cd0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162cd0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162cd4: 0x0  nop
    ctx->pc = 0x162cd4u;
    // NOP
    // 0x162cd8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162cd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162cdc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x162cdcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_162ce0:
    // 0x162ce0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x162ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162ce4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x162ce4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x162ce8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x162ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162cec: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x162cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162cf0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x162cf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x162cf4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x162cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162cf8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x162cf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x162cfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162d00: 0x9024a2f4  lbu         $a0, -0x5D0C($at)
    ctx->pc = 0x162d00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x162d04: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162D04u;
    {
        const bool branch_taken_0x162d04 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x162d04) {
            ctx->pc = 0x162D20u;
            goto label_162d20;
        }
    }
    ctx->pc = 0x162D0Cu;
    // 0x162d0c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162d0cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162d10: 0x0  nop
    ctx->pc = 0x162d10u;
    // NOP
    // 0x162d14: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162d14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162d18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162D18u;
    {
        const bool branch_taken_0x162d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162d18) {
            ctx->pc = 0x162D3Cu;
            goto label_162d3c;
        }
    }
    ctx->pc = 0x162D20u;
label_162d20:
    // 0x162d20: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x162d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x162d24: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x162d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x162d28: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x162d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x162d2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162d2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162d30: 0x0  nop
    ctx->pc = 0x162d30u;
    // NOP
    // 0x162d34: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162d34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162d38: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x162d38u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_162d3c:
    // 0x162d3c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x162d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162d40: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x162d40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x162d44: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x162d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162d48: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x162d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162d4c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x162d4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x162d50: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x162d50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x162d54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162d58: 0x9025a2f4  lbu         $a1, -0x5D0C($at)
    ctx->pc = 0x162d58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x162d5c: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x162D5Cu;
    {
        const bool branch_taken_0x162d5c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x162d5c) {
            ctx->pc = 0x162D78u;
            goto label_162d78;
        }
    }
    ctx->pc = 0x162D64u;
    // 0x162d64: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162d64u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162d68: 0x0  nop
    ctx->pc = 0x162d68u;
    // NOP
    // 0x162d6c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162d6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162d70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162D70u;
    {
        const bool branch_taken_0x162d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162d70) {
            ctx->pc = 0x162D94u;
            goto label_162d94;
        }
    }
    ctx->pc = 0x162D78u;
label_162d78:
    // 0x162d78: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x162d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x162d7c: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x162d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x162d80: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x162d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x162d84: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162d84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162d88: 0x0  nop
    ctx->pc = 0x162d88u;
    // NOP
    // 0x162d8c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162d8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162d90: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x162d90u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_162d94:
    // 0x162d94: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x162d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162d98: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x162d98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x162d9c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x162d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162da0: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x162da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162da4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x162da4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x162da8: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x162da8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x162dac: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x162dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162db0: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x162db0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x162db4: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x162db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x162db8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x162db8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162dbc: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162dc0: 0x246333f0  addiu       $v1, $v1, 0x33F0
    ctx->pc = 0x162dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x162dc4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x162dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162dc8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x162dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162dcc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x162dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162dd0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162dd4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x162dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162dd8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x162dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162ddc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162de0: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x162de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x162de4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x162de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162de8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x162de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x162dec: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x162decu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162df0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x162df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x162df4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x162df4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162df8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162dfc: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x162dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x162e00: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162e04: 0x24643030  addiu       $a0, $v1, 0x3030
    ctx->pc = 0x162e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12336));
    // 0x162e08: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162e0c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x162e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162e10: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162e10u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162e14: 0x0  nop
    ctx->pc = 0x162e14u;
    // NOP
    // 0x162e18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162e18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162e1c: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x162e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x162e20: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x162e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x162e24: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x162e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162e28: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x162e28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x162e2c: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x162e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x162e30: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162e30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162e34: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x162e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x162e38: 0x248333f0  addiu       $v1, $a0, 0x33F0
    ctx->pc = 0x162e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 13296));
    // 0x162e3c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x162e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162e40: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x162e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162e44: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162e48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x162e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162e4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x162e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162e50: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x162e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162e54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162e58: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x162e58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x162e5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x162e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162e60: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162e64: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x162e64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162e68: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x162e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162e6c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x162e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162e70: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162e74: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x162e74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x162e78: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162e7c: 0x24643030  addiu       $a0, $v1, 0x3030
    ctx->pc = 0x162e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12336));
    // 0x162e80: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162e84: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x162e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x162e88: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x162e88u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162e8c: 0x0  nop
    ctx->pc = 0x162e8cu;
    // NOP
    // 0x162e90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162e90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162e94: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x162e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x162e98: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x162e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x162e9c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x162e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162ea0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x162ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x162ea4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x162ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162ea8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x162ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162eac: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x162eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x162eb0: 0x248333f0  addiu       $v1, $a0, 0x33F0
    ctx->pc = 0x162eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 13296));
    // 0x162eb4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x162eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162eb8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x162eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162ebc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x162ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162ec0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162ec4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x162ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162ec8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x162ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162ecc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x162eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x162ed0: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x162ed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x162ed4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x162ed4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162ed8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x162ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162edc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x162edcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x162ee0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x162ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162ee4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162ee8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x162ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162eec: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x162eecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x162ef0: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162ef4: 0x24643030  addiu       $a0, $v1, 0x3030
    ctx->pc = 0x162ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12336));
    // 0x162ef8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162efc: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x162efcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x162f00: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162f00u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162f04: 0x0  nop
    ctx->pc = 0x162f04u;
    // NOP
    // 0x162f08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x162f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x162f0c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x162f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x162f10: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x162f10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x162f14: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x162f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162f18: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x162f18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x162f1c: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x162f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x162f20: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x162f20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162f24: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162f28: 0x246333f0  addiu       $v1, $v1, 0x33F0
    ctx->pc = 0x162f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x162f2c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x162f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162f30: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x162f30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162f34: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162f38: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x162f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162f3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x162f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x162f40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x162f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162f44: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x162f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x162f48: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162f4c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x162f4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162f50: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x162f50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162f54: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x162f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x162f58: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x162f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x162f5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x162f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x162f60: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x162f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x162f64: 0x24a43030  addiu       $a0, $a1, 0x3030
    ctx->pc = 0x162f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 12336));
    // 0x162f68: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162f6c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x162f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162f70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162f70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162f74: 0x0  nop
    ctx->pc = 0x162f74u;
    // NOP
    // 0x162f78: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x162f78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x162f7c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x162f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x162f80: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x162f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162f84: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x162f84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x162f88: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x162f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x162f8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162f8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162f90: 0x0  nop
    ctx->pc = 0x162f90u;
    // NOP
    // 0x162f94: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x162f94u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x162f98: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x162f98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x162f9c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x162f9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x162fa0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x162fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x162fa4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x162fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162fa8: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x162fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x162fac: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162fb0: 0x246433f0  addiu       $a0, $v1, 0x33F0
    ctx->pc = 0x162fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x162fb4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x162fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162fb8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x162fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x162fbc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x162fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x162fc0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x162fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x162fc4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x162fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x162fc8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x162fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x162fcc: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x162fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x162fd0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x162fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162fd4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x162fd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162fd8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x162fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x162fdc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x162fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x162fe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x162fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x162fe4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x162fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x162fe8: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x162fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x162fec: 0x24643030  addiu       $a0, $v1, 0x3030
    ctx->pc = 0x162fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12336));
    // 0x162ff0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x162ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x162ff4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x162ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x162ff8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162ff8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162ffc: 0x0  nop
    ctx->pc = 0x162ffcu;
    // NOP
    // 0x163000: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163004: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x163004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x163008: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x163008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16300c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x16300cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x163010: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x163010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x163014: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163014u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163018: 0x0  nop
    ctx->pc = 0x163018u;
    // NOP
    // 0x16301c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x16301cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x163020: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x163020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x163024: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x163024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163028: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x163028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x16302c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x16302cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163030: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163030u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163034: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163038: 0x246333f0  addiu       $v1, $v1, 0x33F0
    ctx->pc = 0x163038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13296));
    // 0x16303c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x16303cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163040: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x163040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x163044: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163048: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x163048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16304c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x16304cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163050: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x163050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163054: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x163054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x163058: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x163058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16305c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16305cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163060: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x163060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163064: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x163064u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x163068: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x163068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16306c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x16306cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x163070: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x163070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x163074: 0x24833030  addiu       $v1, $a0, 0x3030
    ctx->pc = 0x163074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12336));
    // 0x163078: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x163078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16307c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x16307cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x163080: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163080u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163084: 0x0  nop
    ctx->pc = 0x163084u;
    // NOP
    // 0x163088: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16308c: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x16308cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x163090: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x163090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163094: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x163094u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x163098: 0x3c054270  lui         $a1, 0x4270
    ctx->pc = 0x163098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17008 << 16));
    // 0x16309c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x16309cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1630a0: 0x0  nop
    ctx->pc = 0x1630a0u;
    // NOP
    // 0x1630a4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1630a4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1630a8: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1630a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1630ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1630acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1630b0: 0x9024a2f4  lbu         $a0, -0x5D0C($at)
    ctx->pc = 0x1630b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1630b4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1630B4u;
    {
        const bool branch_taken_0x1630b4 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1630b4) {
            ctx->pc = 0x1630D0u;
            goto label_1630d0;
        }
    }
    ctx->pc = 0x1630BCu;
    // 0x1630bc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1630bcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1630c0: 0x0  nop
    ctx->pc = 0x1630c0u;
    // NOP
    // 0x1630c4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1630c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1630c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1630C8u;
    {
        const bool branch_taken_0x1630c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1630c8) {
            ctx->pc = 0x1630ECu;
            goto label_1630ec;
        }
    }
    ctx->pc = 0x1630D0u;
label_1630d0:
    // 0x1630d0: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1630d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1630d4: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1630d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1630d8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1630d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1630dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1630dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1630e0: 0x0  nop
    ctx->pc = 0x1630e0u;
    // NOP
    // 0x1630e4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1630e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1630e8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1630e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1630ec:
    // 0x1630ec: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1630ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1630f0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1630f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1630f4: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1630f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1630f8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1630f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1630fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1630fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x163100: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x163100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x163104: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x163104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x163108: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16310c: 0x9024a2f4  lbu         $a0, -0x5D0C($at)
    ctx->pc = 0x16310cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x163110: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x163110u;
    {
        const bool branch_taken_0x163110 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x163110) {
            ctx->pc = 0x16312Cu;
            goto label_16312c;
        }
    }
    ctx->pc = 0x163118u;
    // 0x163118: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163118u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16311c: 0x0  nop
    ctx->pc = 0x16311cu;
    // NOP
    // 0x163120: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163124: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163124u;
    {
        const bool branch_taken_0x163124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163124) {
            ctx->pc = 0x163148u;
            goto label_163148;
        }
    }
    ctx->pc = 0x16312Cu;
label_16312c:
    // 0x16312c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x16312cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x163130: 0x30860001  andi        $a2, $a0, 0x1
    ctx->pc = 0x163130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x163134: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x163134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x163138: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163138u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16313c: 0x0  nop
    ctx->pc = 0x16313cu;
    // NOP
    // 0x163140: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163144: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163144u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163148:
    // 0x163148: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x163148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16314c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x16314cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163150: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x163150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x163154: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x163154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163158: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x163158u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x16315c: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x16315cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x163160: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163164: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x163164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x163168: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x163168u;
    {
        const bool branch_taken_0x163168 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x163168) {
            ctx->pc = 0x163184u;
            goto label_163184;
        }
    }
    ctx->pc = 0x163170u;
    // 0x163170: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163170u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163174: 0x0  nop
    ctx->pc = 0x163174u;
    // NOP
    // 0x163178: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163178u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16317c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16317Cu;
    {
        const bool branch_taken_0x16317c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16317c) {
            ctx->pc = 0x1631A0u;
            goto label_1631a0;
        }
    }
    ctx->pc = 0x163184u;
label_163184:
    // 0x163184: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x163184u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x163188: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x163188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16318c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x16318cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x163190: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163190u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163194: 0x0  nop
    ctx->pc = 0x163194u;
    // NOP
    // 0x163198: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16319c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16319cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1631a0:
    // 0x1631a0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1631a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1631a4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1631a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1631a8: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1631a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1631ac: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1631acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1631b0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1631b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1631b4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1631b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1631b8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1631b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1631bc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1631bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1631c0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1631c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1631c4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1631c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1631c8: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1631c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1631cc: 0x24663b90  addiu       $a2, $v1, 0x3B90
    ctx->pc = 0x1631ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15248));
    // 0x1631d0: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1631d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1631d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1631d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1631d8: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x1631d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1631dc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1631dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1631e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1631e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1631e4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1631e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1631e8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1631e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1631ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1631ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1631f0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1631f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1631f4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1631f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1631f8: 0x24643b70  addiu       $a0, $v1, 0x3B70
    ctx->pc = 0x1631f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 15216));
    // 0x1631fc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1631fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x163200: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x163200u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163204: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x163204u;
    {
        const bool branch_taken_0x163204 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x163204) {
            ctx->pc = 0x163220u;
            goto label_163220;
        }
    }
    ctx->pc = 0x16320Cu;
    // 0x16320c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x16320cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163210: 0x0  nop
    ctx->pc = 0x163210u;
    // NOP
    // 0x163214: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x163214u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x163218: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163218u;
    {
        const bool branch_taken_0x163218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163218) {
            ctx->pc = 0x16323Cu;
            goto label_16323c;
        }
    }
    ctx->pc = 0x163220u;
label_163220:
    // 0x163220: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x163220u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x163224: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x163224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x163228: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x163228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x16322c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x16322cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163230: 0x0  nop
    ctx->pc = 0x163230u;
    // NOP
    // 0x163234: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x163234u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x163238: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x163238u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_16323c:
    // 0x16323c: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x16323cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163240: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x163240u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x163244: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x163244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163248: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16324c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16324cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163250: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x163250u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163254: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x163254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x163258: 0x24833b90  addiu       $v1, $a0, 0x3B90
    ctx->pc = 0x163258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15248));
    // 0x16325c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x16325cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163260: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163264: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x163264u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x163268: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16326c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x16326cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163270: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x163270u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x163274: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x163274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x163278: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16327c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16327cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163280: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x163280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x163284: 0x24a43b70  addiu       $a0, $a1, 0x3B70
    ctx->pc = 0x163284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15216));
    // 0x163288: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x163288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16328c: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x16328cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x163290: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x163290u;
    {
        const bool branch_taken_0x163290 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x163290) {
            ctx->pc = 0x1632ACu;
            goto label_1632ac;
        }
    }
    ctx->pc = 0x163298u;
    // 0x163298: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163298u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16329c: 0x0  nop
    ctx->pc = 0x16329cu;
    // NOP
    // 0x1632a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1632a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1632a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1632A4u;
    {
        const bool branch_taken_0x1632a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1632a4) {
            ctx->pc = 0x1632C8u;
            goto label_1632c8;
        }
    }
    ctx->pc = 0x1632ACu;
label_1632ac:
    // 0x1632ac: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1632acu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1632b0: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1632b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1632b4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1632b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1632b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1632b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1632bc: 0x0  nop
    ctx->pc = 0x1632bcu;
    // NOP
    // 0x1632c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1632c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1632c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1632c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1632c8:
    // 0x1632c8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1632c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1632cc: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1632ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1632d0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1632d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1632d4: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1632d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1632d8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1632d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1632dc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1632dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1632e0: 0x3c060024  lui         $a2, 0x24
    ctx->pc = 0x1632e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)36 << 16));
    // 0x1632e4: 0x24c33b90  addiu       $v1, $a2, 0x3B90
    ctx->pc = 0x1632e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 15248));
    // 0x1632e8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1632e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1632ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1632ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1632f0: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x1632f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1632f4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1632f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1632f8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1632f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1632fc: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1632fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163300: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x163300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x163304: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163308: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16330c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x16330cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163310: 0x24643b70  addiu       $a0, $v1, 0x3B70
    ctx->pc = 0x163310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 15216));
    // 0x163314: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x163314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x163318: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x163318u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x16331c: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16331Cu;
    {
        const bool branch_taken_0x16331c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x16331c) {
            ctx->pc = 0x163338u;
            goto label_163338;
        }
    }
    ctx->pc = 0x163324u;
    // 0x163324: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163324u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163328: 0x0  nop
    ctx->pc = 0x163328u;
    // NOP
    // 0x16332c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16332cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x163330: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163330u;
    {
        const bool branch_taken_0x163330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163330) {
            ctx->pc = 0x163354u;
            goto label_163354;
        }
    }
    ctx->pc = 0x163338u;
label_163338:
    // 0x163338: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x163338u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x16333c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x16333cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x163340: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x163340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x163344: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163344u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163348: 0x0  nop
    ctx->pc = 0x163348u;
    // NOP
    // 0x16334c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16334cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x163350: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x163350u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_163354:
    // 0x163354: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x163354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163358: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x163358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x16335c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x16335cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163360: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x163360u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x163364: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x163364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x163368: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163368u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16336c: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x16336cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x163370: 0x24a33b90  addiu       $v1, $a1, 0x3B90
    ctx->pc = 0x163370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15248));
    // 0x163374: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x163374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163378: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x163378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x16337c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x16337cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163380: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x163380u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x163384: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x163384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163388: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16338c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x16338cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163390: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163394: 0x24643b70  addiu       $a0, $v1, 0x3B70
    ctx->pc = 0x163394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 15216));
    // 0x163398: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x163398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16339c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16339cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1633a0: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1633A0u;
    {
        const bool branch_taken_0x1633a0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1633a0) {
            ctx->pc = 0x1633BCu;
            goto label_1633bc;
        }
    }
    ctx->pc = 0x1633A8u;
    // 0x1633a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1633a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1633ac: 0x0  nop
    ctx->pc = 0x1633acu;
    // NOP
    // 0x1633b0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1633b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1633b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1633B4u;
    {
        const bool branch_taken_0x1633b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1633b4) {
            ctx->pc = 0x1633D8u;
            goto label_1633d8;
        }
    }
    ctx->pc = 0x1633BCu;
label_1633bc:
    // 0x1633bc: 0x32842  srl         $a1, $v1, 1
    ctx->pc = 0x1633bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1633c0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1633c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1633c4: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x1633c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1633c8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1633c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1633cc: 0x0  nop
    ctx->pc = 0x1633ccu;
    // NOP
    // 0x1633d0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1633d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1633d4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1633d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1633d8:
    // 0x1633d8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x1633d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1633dc: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1633dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1633e0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1633e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1633e4: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x1633e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x1633e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1633e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1633ec: 0x0  nop
    ctx->pc = 0x1633ecu;
    // NOP
    // 0x1633f0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1633f0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1633f4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1633f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1633f8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1633f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1633fc: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1633fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x163400: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x163400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x163404: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163404u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163408: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x16340c: 0x24633b90  addiu       $v1, $v1, 0x3B90
    ctx->pc = 0x16340cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15248));
    // 0x163410: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x163410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163414: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x163414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x163418: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16341c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x16341cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163420: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x163420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163424: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163428: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x163428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16342c: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x16342cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163430: 0x24653b70  addiu       $a1, $v1, 0x3B70
    ctx->pc = 0x163430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 15216));
    // 0x163434: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x163434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x163438: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x163438u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x16343c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16343Cu;
    {
        const bool branch_taken_0x16343c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x16343c) {
            ctx->pc = 0x163458u;
            goto label_163458;
        }
    }
    ctx->pc = 0x163444u;
    // 0x163444: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163444u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163448: 0x0  nop
    ctx->pc = 0x163448u;
    // NOP
    // 0x16344c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16344cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163450: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163450u;
    {
        const bool branch_taken_0x163450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163450) {
            ctx->pc = 0x163474u;
            goto label_163474;
        }
    }
    ctx->pc = 0x163458u;
label_163458:
    // 0x163458: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x163458u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x16345c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x16345cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x163460: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x163460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x163464: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163464u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163468: 0x0  nop
    ctx->pc = 0x163468u;
    // NOP
    // 0x16346c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16346cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163470: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163470u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163474:
    // 0x163474: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x163474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163478: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x163478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16347c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x16347cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x163480: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x163480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x163484: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163484u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163488: 0x0  nop
    ctx->pc = 0x163488u;
    // NOP
    // 0x16348c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x16348cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x163490: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x163490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x163494: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x163494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163498: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x163498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x16349c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x16349cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1634a0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1634a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1634a4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1634a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1634a8: 0x24653b90  addiu       $a1, $v1, 0x3B90
    ctx->pc = 0x1634a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 15248));
    // 0x1634ac: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1634acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1634b0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1634b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1634b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1634b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1634b8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1634b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1634bc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1634bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1634c0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1634c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1634c4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1634c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1634c8: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1634c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1634cc: 0x24633b70  addiu       $v1, $v1, 0x3B70
    ctx->pc = 0x1634ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15216));
    // 0x1634d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1634d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1634d4: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x1634d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1634d8: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1634D8u;
    {
        const bool branch_taken_0x1634d8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1634d8) {
            ctx->pc = 0x1634F4u;
            goto label_1634f4;
        }
    }
    ctx->pc = 0x1634E0u;
    // 0x1634e0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1634e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1634e4: 0x0  nop
    ctx->pc = 0x1634e4u;
    // NOP
    // 0x1634e8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1634e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1634ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1634ECu;
    {
        const bool branch_taken_0x1634ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1634ec) {
            ctx->pc = 0x163510u;
            goto label_163510;
        }
    }
    ctx->pc = 0x1634F4u;
label_1634f4:
    // 0x1634f4: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1634f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1634f8: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x1634f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1634fc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1634fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x163500: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163500u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163504: 0x0  nop
    ctx->pc = 0x163504u;
    // NOP
    // 0x163508: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16350c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16350cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163510:
    // 0x163510: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x163510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163514: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x163514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163518: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x163518u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x16351c: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x16351cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
    // 0x163520: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163520u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163524: 0x0  nop
    ctx->pc = 0x163524u;
    // NOP
    // 0x163528: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x163528u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x16352c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x16352cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x163530: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163534: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x163534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x163538: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x163538u;
    {
        const bool branch_taken_0x163538 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x163538) {
            ctx->pc = 0x163554u;
            goto label_163554;
        }
    }
    ctx->pc = 0x163540u;
    // 0x163540: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163540u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163544: 0x0  nop
    ctx->pc = 0x163544u;
    // NOP
    // 0x163548: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163548u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16354c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16354Cu;
    {
        const bool branch_taken_0x16354c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16354c) {
            ctx->pc = 0x163570u;
            goto label_163570;
        }
    }
    ctx->pc = 0x163554u;
label_163554:
    // 0x163554: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x163554u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x163558: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x163558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16355c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x16355cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x163560: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163560u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163564: 0x0  nop
    ctx->pc = 0x163564u;
    // NOP
    // 0x163568: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163568u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16356c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16356cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163570:
    // 0x163570: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x163570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163574: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x163574u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163578: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x163578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16357c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x16357cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163580: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x163580u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x163584: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x163584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163588: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x163588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x16358c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16358cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163590: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x163590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x163594: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x163594u;
    {
        const bool branch_taken_0x163594 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x163594) {
            ctx->pc = 0x1635B0u;
            goto label_1635b0;
        }
    }
    ctx->pc = 0x16359Cu;
    // 0x16359c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16359cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1635a0: 0x0  nop
    ctx->pc = 0x1635a0u;
    // NOP
    // 0x1635a4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1635a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1635a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1635A8u;
    {
        const bool branch_taken_0x1635a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1635a8) {
            ctx->pc = 0x1635CCu;
            goto label_1635cc;
        }
    }
    ctx->pc = 0x1635B0u;
label_1635b0:
    // 0x1635b0: 0x32842  srl         $a1, $v1, 1
    ctx->pc = 0x1635b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1635b4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1635b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1635b8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1635b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1635bc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1635bcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1635c0: 0x0  nop
    ctx->pc = 0x1635c0u;
    // NOP
    // 0x1635c4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1635c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1635c8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1635c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1635cc:
    // 0x1635cc: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1635ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1635d0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1635d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1635d4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1635d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1635d8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1635d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1635dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1635dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1635e0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1635e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1635e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1635e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1635e8: 0x9025a2f4  lbu         $a1, -0x5D0C($at)
    ctx->pc = 0x1635e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1635ec: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1635ECu;
    {
        const bool branch_taken_0x1635ec = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1635ec) {
            ctx->pc = 0x163608u;
            goto label_163608;
        }
    }
    ctx->pc = 0x1635F4u;
    // 0x1635f4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1635f4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1635f8: 0x0  nop
    ctx->pc = 0x1635f8u;
    // NOP
    // 0x1635fc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1635fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163600: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163600u;
    {
        const bool branch_taken_0x163600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163600) {
            ctx->pc = 0x163624u;
            goto label_163624;
        }
    }
    ctx->pc = 0x163608u;
label_163608:
    // 0x163608: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x163608u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x16360c: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x16360cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x163610: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x163610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x163614: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163614u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163618: 0x0  nop
    ctx->pc = 0x163618u;
    // NOP
    // 0x16361c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16361cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163620: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163620u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163624:
    // 0x163624: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x163624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163628: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x163628u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16362c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x16362cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x163630: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x163630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163634: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x163634u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x163638: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x163638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x16363c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x16363cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163640: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x163640u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x163644: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x163644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x163648: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163648u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16364c: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x16364cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x163650: 0x24a33b90  addiu       $v1, $a1, 0x3B90
    ctx->pc = 0x163650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15248));
    // 0x163654: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x163654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163658: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16365c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x16365cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x163660: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163664: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163668: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x163668u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16366c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16366cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163670: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163674: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163678: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x163678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x16367c: 0x24833b80  addiu       $v1, $a0, 0x3B80
    ctx->pc = 0x16367cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15232));
    // 0x163680: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x163680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163684: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x163684u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163688: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x163688u;
    {
        const bool branch_taken_0x163688 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x163688) {
            ctx->pc = 0x1636A4u;
            goto label_1636a4;
        }
    }
    ctx->pc = 0x163690u;
    // 0x163690: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163690u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163694: 0x0  nop
    ctx->pc = 0x163694u;
    // NOP
    // 0x163698: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x163698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16369c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16369Cu;
    {
        const bool branch_taken_0x16369c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16369c) {
            ctx->pc = 0x1636C0u;
            goto label_1636c0;
        }
    }
    ctx->pc = 0x1636A4u;
label_1636a4:
    // 0x1636a4: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1636a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1636a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1636a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1636ac: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1636acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1636b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1636b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1636b4: 0x0  nop
    ctx->pc = 0x1636b4u;
    // NOP
    // 0x1636b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1636b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1636bc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1636bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1636c0:
    // 0x1636c0: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1636c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1636c4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1636c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1636c8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1636c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1636cc: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1636ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1636d0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1636d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1636d4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1636d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1636d8: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1636d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1636dc: 0x24633b90  addiu       $v1, $v1, 0x3B90
    ctx->pc = 0x1636dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15248));
    // 0x1636e0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1636e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1636e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1636e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1636e8: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1636e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1636ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1636ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1636f0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1636f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1636f4: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1636f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1636f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1636f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1636fc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1636fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x163700: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163704: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x163704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x163708: 0x24833b80  addiu       $v1, $a0, 0x3B80
    ctx->pc = 0x163708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15232));
    // 0x16370c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16370cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163710: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x163710u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x163714: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x163714u;
    {
        const bool branch_taken_0x163714 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x163714) {
            ctx->pc = 0x163730u;
            goto label_163730;
        }
    }
    ctx->pc = 0x16371Cu;
    // 0x16371c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x16371cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163720: 0x0  nop
    ctx->pc = 0x163720u;
    // NOP
    // 0x163724: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x163724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x163728: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163728u;
    {
        const bool branch_taken_0x163728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163728) {
            ctx->pc = 0x16374Cu;
            goto label_16374c;
        }
    }
    ctx->pc = 0x163730u;
label_163730:
    // 0x163730: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x163730u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x163734: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x163734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x163738: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x163738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x16373c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16373cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163740: 0x0  nop
    ctx->pc = 0x163740u;
    // NOP
    // 0x163744: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x163744u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x163748: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x163748u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_16374c:
    // 0x16374c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x16374cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x163750: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x163750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x163754: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x163754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163758: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x163758u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16375c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x16375cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x163760: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x163760u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x163764: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x163764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x163768: 0x24a33b90  addiu       $v1, $a1, 0x3B90
    ctx->pc = 0x163768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15248));
    // 0x16376c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x16376cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163770: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163774: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x163774u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x163778: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16377c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x16377cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163780: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x163780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x163784: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x163784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x163788: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x163788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16378c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x16378cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163790: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163794: 0x24633b80  addiu       $v1, $v1, 0x3B80
    ctx->pc = 0x163794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15232));
    // 0x163798: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16379c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x16379cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1637a0: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1637A0u;
    {
        const bool branch_taken_0x1637a0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1637a0) {
            ctx->pc = 0x1637BCu;
            goto label_1637bc;
        }
    }
    ctx->pc = 0x1637A8u;
    // 0x1637a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1637a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1637ac: 0x0  nop
    ctx->pc = 0x1637acu;
    // NOP
    // 0x1637b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1637b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1637b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1637B4u;
    {
        const bool branch_taken_0x1637b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1637b4) {
            ctx->pc = 0x1637D8u;
            goto label_1637d8;
        }
    }
    ctx->pc = 0x1637BCu;
label_1637bc:
    // 0x1637bc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1637bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1637c0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1637c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1637c4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1637c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1637c8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1637c8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1637cc: 0x0  nop
    ctx->pc = 0x1637ccu;
    // NOP
    // 0x1637d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1637d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1637d4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1637d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1637d8:
    // 0x1637d8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1637d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1637dc: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1637dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1637e0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1637e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1637e4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1637e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1637e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1637e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1637ec: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1637ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1637f0: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1637f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1637f4: 0x24633b90  addiu       $v1, $v1, 0x3B90
    ctx->pc = 0x1637f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15248));
    // 0x1637f8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1637f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1637fc: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1637fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x163800: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x163800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x163804: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x163804u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163808: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x163808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16380c: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x16380cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x163810: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x163810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x163814: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x163818: 0x24633b80  addiu       $v1, $v1, 0x3B80
    ctx->pc = 0x163818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15232));
    // 0x16381c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x16381cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163820: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x163820u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163824: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x163824u;
    {
        const bool branch_taken_0x163824 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x163824) {
            ctx->pc = 0x163840u;
            goto label_163840;
        }
    }
    ctx->pc = 0x16382Cu;
    // 0x16382c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x16382cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163830: 0x0  nop
    ctx->pc = 0x163830u;
    // NOP
    // 0x163834: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163834u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163838: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163838u;
    {
        const bool branch_taken_0x163838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163838) {
            ctx->pc = 0x16385Cu;
            goto label_16385c;
        }
    }
    ctx->pc = 0x163840u;
label_163840:
    // 0x163840: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x163840u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x163844: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x163844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x163848: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x163848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x16384c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16384cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163850: 0x0  nop
    ctx->pc = 0x163850u;
    // NOP
    // 0x163854: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163854u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163858: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163858u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_16385c:
    // 0x16385c: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x16385cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x163860: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x163860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163864: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x163864u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x163868: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x163868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x16386c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16386cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163870: 0x0  nop
    ctx->pc = 0x163870u;
    // NOP
    // 0x163874: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x163874u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x163878: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x163878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x16387c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x16387cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x163880: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x163880u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x163884: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x163884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x163888: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x163888u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16388c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x16388cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x163890: 0x24833b90  addiu       $v1, $a0, 0x3B90
    ctx->pc = 0x163890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15248));
    // 0x163894: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x163894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x163898: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x163898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x16389c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x16389cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1638a0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x1638a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1638a4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1638a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1638a8: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1638a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1638ac: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x1638acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1638b0: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1638b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1638b4: 0x24643b80  addiu       $a0, $v1, 0x3B80
    ctx->pc = 0x1638b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 15232));
    // 0x1638b8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1638b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1638bc: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x1638bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1638c0: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1638C0u;
    {
        const bool branch_taken_0x1638c0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1638c0) {
            ctx->pc = 0x1638DCu;
            goto label_1638dc;
        }
    }
    ctx->pc = 0x1638C8u;
    // 0x1638c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1638c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1638cc: 0x0  nop
    ctx->pc = 0x1638ccu;
    // NOP
    // 0x1638d0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1638d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1638d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1638D4u;
    {
        const bool branch_taken_0x1638d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1638d4) {
            ctx->pc = 0x1638F8u;
            goto label_1638f8;
        }
    }
    ctx->pc = 0x1638DCu;
label_1638dc:
    // 0x1638dc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1638dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1638e0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1638e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1638e4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1638e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1638e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1638e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1638ec: 0x0  nop
    ctx->pc = 0x1638ecu;
    // NOP
    // 0x1638f0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1638f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1638f4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1638f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1638f8:
    // 0x1638f8: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x1638f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1638fc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1638fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163900: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x163900u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x163904: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x163904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
    // 0x163908: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163908u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16390c: 0x0  nop
    ctx->pc = 0x16390cu;
    // NOP
    // 0x163910: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x163910u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x163914: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x163914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x163918: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x163918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16391c: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x16391cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x163920: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x163920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x163924: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x163924u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x163928: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x163928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x16392c: 0x24633b90  addiu       $v1, $v1, 0x3B90
    ctx->pc = 0x16392cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15248));
    // 0x163930: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x163930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x163934: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x163934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x163938: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x163938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16393c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x16393cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x163940: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x163940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x163944: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x163944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x163948: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x163948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16394c: 0x3c050024  lui         $a1, 0x24
    ctx->pc = 0x16394cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36 << 16));
    // 0x163950: 0x24a43b80  addiu       $a0, $a1, 0x3B80
    ctx->pc = 0x163950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 15232));
    // 0x163954: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x163954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x163958: 0x90660002  lbu         $a2, 0x2($v1)
    ctx->pc = 0x163958u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x16395c: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x16395Cu;
    {
        const bool branch_taken_0x16395c = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x16395c) {
            ctx->pc = 0x163978u;
            goto label_163978;
        }
    }
    ctx->pc = 0x163964u;
    // 0x163964: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x163964u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163968: 0x0  nop
    ctx->pc = 0x163968u;
    // NOP
    // 0x16396c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16396cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163970: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163970u;
    {
        const bool branch_taken_0x163970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163970) {
            ctx->pc = 0x163994u;
            goto label_163994;
        }
    }
    ctx->pc = 0x163978u;
label_163978:
    // 0x163978: 0x62042  srl         $a0, $a2, 1
    ctx->pc = 0x163978u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x16397c: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x16397cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x163980: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x163980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x163984: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x163984u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163988: 0x0  nop
    ctx->pc = 0x163988u;
    // NOP
    // 0x16398c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16398cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163990: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163990u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163994:
    // 0x163994: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x163994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x163998: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x163998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16399c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x16399cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1639a0: 0x3c054270  lui         $a1, 0x4270
    ctx->pc = 0x1639a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17008 << 16));
    // 0x1639a4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1639a4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1639a8: 0x0  nop
    ctx->pc = 0x1639a8u;
    // NOP
    // 0x1639ac: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1639acu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1639b0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1639b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1639b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1639b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1639b8: 0x9024a2f4  lbu         $a0, -0x5D0C($at)
    ctx->pc = 0x1639b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1639bc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1639BCu;
    {
        const bool branch_taken_0x1639bc = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1639bc) {
            ctx->pc = 0x1639D8u;
            goto label_1639d8;
        }
    }
    ctx->pc = 0x1639C4u;
    // 0x1639c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1639c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1639c8: 0x0  nop
    ctx->pc = 0x1639c8u;
    // NOP
    // 0x1639cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1639ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1639d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1639D0u;
    {
        const bool branch_taken_0x1639d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1639d0) {
            ctx->pc = 0x1639F4u;
            goto label_1639f4;
        }
    }
    ctx->pc = 0x1639D8u;
label_1639d8:
    // 0x1639d8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1639d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1639dc: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1639dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1639e0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1639e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1639e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1639e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1639e8: 0x0  nop
    ctx->pc = 0x1639e8u;
    // NOP
    // 0x1639ec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1639ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1639f0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1639f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1639f4:
    // 0x1639f4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1639f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1639f8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1639f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1639fc: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1639fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x163a00: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x163a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163a04: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x163a04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x163a08: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x163a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x163a0c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x163a0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x163a10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163a10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163a14: 0x9026a2f4  lbu         $a2, -0x5D0C($at)
    ctx->pc = 0x163a14u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x163a18: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x163A18u;
    {
        const bool branch_taken_0x163a18 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x163a18) {
            ctx->pc = 0x163A34u;
            goto label_163a34;
        }
    }
    ctx->pc = 0x163A20u;
    // 0x163a20: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x163a20u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163a24: 0x0  nop
    ctx->pc = 0x163a24u;
    // NOP
    // 0x163a28: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163a28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163a2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163A2Cu;
    {
        const bool branch_taken_0x163a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163a2c) {
            ctx->pc = 0x163A50u;
            goto label_163a50;
        }
    }
    ctx->pc = 0x163A34u;
label_163a34:
    // 0x163a34: 0x62842  srl         $a1, $a2, 1
    ctx->pc = 0x163a34u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x163a38: 0x30c40001  andi        $a0, $a2, 0x1
    ctx->pc = 0x163a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x163a3c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x163a3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x163a40: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x163a40u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163a44: 0x0  nop
    ctx->pc = 0x163a44u;
    // NOP
    // 0x163a48: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163a48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163a4c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163a4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163a50:
    // 0x163a50: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x163a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163a54: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x163a54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163a58: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x163a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x163a5c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x163a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163a60: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x163a60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x163a64: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x163a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x163a68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x163a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x163a6c: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x163a6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x163a70: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x163A70u;
    {
        const bool branch_taken_0x163a70 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x163a70) {
            ctx->pc = 0x163A8Cu;
            goto label_163a8c;
        }
    }
    ctx->pc = 0x163A78u;
    // 0x163a78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x163a78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163a7c: 0x0  nop
    ctx->pc = 0x163a7cu;
    // NOP
    // 0x163a80: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x163a80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163a84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x163A84u;
    {
        const bool branch_taken_0x163a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x163a84) {
            ctx->pc = 0x163AA8u;
            goto label_163aa8;
        }
    }
    ctx->pc = 0x163A8Cu;
label_163a8c:
    // 0x163a8c: 0x32842  srl         $a1, $v1, 1
    ctx->pc = 0x163a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x163a90: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x163a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x163a94: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x163a94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x163a98: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x163a98u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x163a9c: 0x0  nop
    ctx->pc = 0x163a9cu;
    // NOP
    // 0x163aa0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x163aa0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x163aa4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x163aa4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_163aa8:
    // 0x163aa8: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x163aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163aac: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x163aacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163ab0: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x163ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x163ab4: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x163ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163ab8: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x163ab8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x163abc: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x163abcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x163ac0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x163ac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163ac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x163ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163ac8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163acc: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x163accu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x163ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x163AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163AD8u;
    // 0x163ad8: 0x0  nop
    ctx->pc = 0x163ad8u;
    // NOP
    // 0x163adc: 0x0  nop
    ctx->pc = 0x163adcu;
    // NOP
    ctx->pc = 0x163ae0u;
}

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

// Function: sub_00164680
// Address: 0x164680 - 0x164b30
void sub_00164680_0x164680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164680_0x164680");
#endif

    switch (ctx->pc) {
        case 0x164798u: goto label_164798;
        case 0x1647c4u: goto label_1647c4;
        case 0x164844u: goto label_164844;
        case 0x1648e8u: goto label_1648e8;
        case 0x16497cu: goto label_16497c;
        case 0x1649a8u: goto label_1649a8;
        case 0x164a28u: goto label_164a28;
        case 0x164a90u: goto label_164a90;
        case 0x164ab8u: goto label_164ab8;
        case 0x164ae4u: goto label_164ae4;
        case 0x164b04u: goto label_164b04;
        default: break;
    }

    ctx->pc = 0x164680u;

    // 0x164680: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x164680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x164684: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x164684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x164688: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x164688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16468c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16468cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x164690: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x164690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x164694: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x164694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x164698: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x164698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x16469c: 0x24453bf0  addiu       $a1, $v0, 0x3BF0
    ctx->pc = 0x16469cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15344));
    // 0x1646a0: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x1646a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1646a4: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x1646a4u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x243BF0u));
    // 0x1646a8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1646a8u;
    { uint32_t bits = FAST_READ32(0x243BF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1646ac: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1646acu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1646b0: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1646b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1646b4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1646b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1646b8: 0x24423c00  addiu       $v0, $v0, 0x3C00
    ctx->pc = 0x1646b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15360));
    // 0x1646bc: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1646bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1646c0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1646c0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x243C00u));
    // 0x1646c4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1646c4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1646c8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1646c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1646cc: 0x24423c10  addiu       $v0, $v0, 0x3C10
    ctx->pc = 0x1646ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15376));
    // 0x1646d0: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1646d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1646d4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1646d4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x243C10u));
    // 0x1646d8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1646d8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1646dc: 0x27a20094  addiu       $v0, $sp, 0x94
    ctx->pc = 0x1646dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1646e0: 0xc7808058  lwc1        $f0, -0x7FA8($gp)
    ctx->pc = 0x1646e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1646e4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1646e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1646e8: 0x27a20098  addiu       $v0, $sp, 0x98
    ctx->pc = 0x1646e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1646ec: 0xc780805c  lwc1        $f0, -0x7FA4($gp)
    ctx->pc = 0x1646ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1646f0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1646f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1646f4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1646f4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1646f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1646f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1646fc: 0x0  nop
    ctx->pc = 0x1646fcu;
    // NOP
    // 0x164700: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x164700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x164704: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x164704u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x164708: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16470c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x16470cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x164710: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164714: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x164714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x164718: 0x90420094  lbu         $v0, 0x94($v0)
    ctx->pc = 0x164718u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x16471c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16471cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164720: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164724: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x164724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x164728: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16472c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x16472cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x164730: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164734: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164734u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164738: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16473c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x16473cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x164740: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164744: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x164744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x164748: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x164748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x16474c: 0xc4400060  lwc1        $f0, 0x60($v0)
    ctx->pc = 0x16474cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164750: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x164750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x164754: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x164754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x164758: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x164758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16475c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x16475cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x164760: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x164760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x164764: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x164764u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x164768: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x164768u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16476c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16476cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164770: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x164770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x164774: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x164774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164778: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x164778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16477c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x16477cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x164780: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x164780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x164784: 0xa29821  addu        $s3, $a1, $v0
    ctx->pc = 0x164784u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x164788: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16478c: 0xc42ca2f0  lwc1        $f12, -0x5D10($at)
    ctx->pc = 0x16478cu;
    { uint32_t bits = FAST_READ32(0x85A2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x164790: 0xc047406  jal         func_11D018
    ctx->pc = 0x164790u;
    SET_GPR_U32(ctx, 31, 0x164798u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x164790u, 0x164798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164798u;
label_164798:
    // 0x164798: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x164798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16479c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x16479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1647a0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1647a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1647a4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1647a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1647a8: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1647A8u;
    {
        const bool branch_taken_0x1647a8 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x1647a8) {
            ctx->pc = 0x1647C4u;
            goto label_1647c4;
        }
    }
    ctx->pc = 0x1647B0u;
    // 0x1647b0: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1647b0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1647b4: 0x0  nop
    ctx->pc = 0x1647b4u;
    // NOP
    // 0x1647b8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1647b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1647bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1647BCu;
    {
        const bool branch_taken_0x1647bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1647bc) {
            ctx->pc = 0x1647E0u;
            goto label_1647e0;
        }
    }
    ctx->pc = 0x1647C4u;
label_1647c4:
    // 0x1647c4: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x1647c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1647c8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1647c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1647cc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1647ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1647d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1647d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1647d4: 0x0  nop
    ctx->pc = 0x1647d4u;
    // NOP
    // 0x1647d8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1647d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1647dc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1647dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1647e0:
    // 0x1647e0: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x1647e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1647e4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1647e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1647e8: 0x3c02c329  lui         $v0, 0xC329
    ctx->pc = 0x1647e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49961 << 16));
    // 0x1647ec: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1647ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1647f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1647f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1647f4: 0x0  nop
    ctx->pc = 0x1647f4u;
    // NOP
    // 0x1647f8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1647f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1647fc: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1647fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x164800: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x164800u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164804: 0x0  nop
    ctx->pc = 0x164804u;
    // NOP
    // 0x164808: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x164808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x16480c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16480cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164810: 0x0  nop
    ctx->pc = 0x164810u;
    // NOP
    // 0x164814: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x164814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x164818: 0x3c02c71c  lui         $v0, 0xC71C
    ctx->pc = 0x164818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50972 << 16));
    // 0x16481c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x16481cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x164820: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x164820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164824: 0x0  nop
    ctx->pc = 0x164824u;
    // NOP
    // 0x164828: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x164828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x16482c: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x16482cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x164830: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x164830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x164834: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x164834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x164838: 0x2446d930  addiu       $a2, $v0, -0x26D0
    ctx->pc = 0x164838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957360));
    // 0x16483c: 0xc062cfc  jal         func_18B3F0
    ctx->pc = 0x16483Cu;
    SET_GPR_U32(ctx, 31, 0x164844u);
    ctx->pc = 0x18B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B3F0u, 0x16483Cu, 0x164844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164844u;
label_164844:
    // 0x164844: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164848: 0xc421d934  lwc1        $f1, -0x26CC($at)
    ctx->pc = 0x164848u;
    { uint32_t bits = FAST_READ32(0x80D934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16484c: 0x3c02c62b  lui         $v0, 0xC62B
    ctx->pc = 0x16484cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50731 << 16));
    // 0x164850: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x164850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x164854: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x164854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164858: 0x0  nop
    ctx->pc = 0x164858u;
    // NOP
    // 0x16485c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x16485cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x164860: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164864: 0xe420d934  swc1        $f0, -0x26CC($at)
    ctx->pc = 0x164864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D934u, _value); } while (0); }
    // 0x164868: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16486c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x16486cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x164870: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x164870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164874: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164878: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x164878u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x16487c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16487cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164880: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x164880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x164884: 0x90420098  lbu         $v0, 0x98($v0)
    ctx->pc = 0x164884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x164888: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16488c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x16488cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x164890: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x164890u;
    {
        const bool branch_taken_0x164890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164890) {
            ctx->pc = 0x1648E8u;
            goto label_1648e8;
        }
    }
    ctx->pc = 0x164898u;
    // 0x164898: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16489c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x16489cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1648a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1648a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1648a4: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x1648a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1648a8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1648A8u;
    {
        const bool branch_taken_0x1648a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1648a8) {
            ctx->pc = 0x1648E8u;
            goto label_1648e8;
        }
    }
    ctx->pc = 0x1648B0u;
    // 0x1648b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1648b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1648b4: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1648b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1648b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1648b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1648bc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1648bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1648c0: 0x90420098  lbu         $v0, 0x98($v0)
    ctx->pc = 0x1648c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x1648c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1648c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1648c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1648c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1648cc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1648ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1648d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1648d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1648d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1648d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1648d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1648d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1648dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1648dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1648e0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1648E0u;
    {
        const bool branch_taken_0x1648e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1648e0) {
            ctx->pc = 0x16491Cu;
            goto label_16491c;
        }
    }
    ctx->pc = 0x1648E8u;
label_1648e8:
    // 0x1648e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1648e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1648ec: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1648ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1648f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1648f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1648f4: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x1648f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x1648f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1648f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1648fc: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1648fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x164900: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164904: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x164904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x164908: 0x90420098  lbu         $v0, 0x98($v0)
    ctx->pc = 0x164908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x16490c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16490cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164910: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x164910u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x164914: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164918: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164918u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16491c:
    // 0x16491c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16491cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164920: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x164920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x164924: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164928: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x164928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16492c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x16492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x164930: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x164930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164934: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x164934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x164938: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x164938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16493c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x16493cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x164940: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x164940u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x164944: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x164944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x164948: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x164948u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16494c: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x16494cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x164950: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164954: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x164954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x164958: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x164958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16495c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x16495cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x164960: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x164960u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x164964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x164964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x164968: 0xa29821  addu        $s3, $a1, $v0
    ctx->pc = 0x164968u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16496c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16496cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164970: 0xc42ca2f0  lwc1        $f12, -0x5D10($at)
    ctx->pc = 0x164970u;
    { uint32_t bits = FAST_READ32(0x85A2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x164974: 0xc047406  jal         func_11D018
    ctx->pc = 0x164974u;
    SET_GPR_U32(ctx, 31, 0x16497Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x164974u, 0x16497Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16497Cu;
label_16497c:
    // 0x16497c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16497cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x164980: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x164980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x164984: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x164984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x164988: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x164988u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16498c: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16498Cu;
    {
        const bool branch_taken_0x16498c = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x16498c) {
            ctx->pc = 0x1649A8u;
            goto label_1649a8;
        }
    }
    ctx->pc = 0x164994u;
    // 0x164994: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x164994u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164998: 0x0  nop
    ctx->pc = 0x164998u;
    // NOP
    // 0x16499c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16499cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1649a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1649A0u;
    {
        const bool branch_taken_0x1649a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1649a0) {
            ctx->pc = 0x1649C4u;
            goto label_1649c4;
        }
    }
    ctx->pc = 0x1649A8u;
label_1649a8:
    // 0x1649a8: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x1649a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1649ac: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1649acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1649b0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1649b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1649b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1649b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1649b8: 0x0  nop
    ctx->pc = 0x1649b8u;
    // NOP
    // 0x1649bc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1649bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1649c0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1649c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1649c4:
    // 0x1649c4: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x1649c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1649c8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1649c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1649cc: 0x3c02c329  lui         $v0, 0xC329
    ctx->pc = 0x1649ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49961 << 16));
    // 0x1649d0: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1649d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1649d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1649d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1649d8: 0x0  nop
    ctx->pc = 0x1649d8u;
    // NOP
    // 0x1649dc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1649dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1649e0: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1649e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1649e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1649e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1649e8: 0x0  nop
    ctx->pc = 0x1649e8u;
    // NOP
    // 0x1649ec: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1649ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1649f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1649f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1649f4: 0x0  nop
    ctx->pc = 0x1649f4u;
    // NOP
    // 0x1649f8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1649f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1649fc: 0x3c02c71c  lui         $v0, 0xC71C
    ctx->pc = 0x1649fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50972 << 16));
    // 0x164a00: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x164a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x164a04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x164a04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164a08: 0x0  nop
    ctx->pc = 0x164a08u;
    // NOP
    // 0x164a0c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x164a0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x164a10: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x164a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x164a14: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x164a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x164a18: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x164a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x164a1c: 0x2446d920  addiu       $a2, $v0, -0x26E0
    ctx->pc = 0x164a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957344));
    // 0x164a20: 0xc062cfc  jal         func_18B3F0
    ctx->pc = 0x164A20u;
    SET_GPR_U32(ctx, 31, 0x164A28u);
    ctx->pc = 0x18B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B3F0u, 0x164A20u, 0x164A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A28u;
label_164a28:
    // 0x164a28: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164a28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164a2c: 0xc421d924  lwc1        $f1, -0x26DC($at)
    ctx->pc = 0x164a2cu;
    { uint32_t bits = FAST_READ32(0x80D924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164a30: 0x3c02c62b  lui         $v0, 0xC62B
    ctx->pc = 0x164a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50731 << 16));
    // 0x164a34: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x164a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x164a38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x164a38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164a3c: 0x0  nop
    ctx->pc = 0x164a3cu;
    // NOP
    // 0x164a40: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x164a40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x164a44: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164a48: 0xe420d924  swc1        $f0, -0x26DC($at)
    ctx->pc = 0x164a48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D924u, _value); } while (0); }
    // 0x164a4c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x164a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x164a50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x164a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164a54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x164a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164a58: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x164A58u;
    {
        const bool branch_taken_0x164a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x164a58) {
            ctx->pc = 0x164A88u;
            goto label_164a88;
        }
    }
    ctx->pc = 0x164A60u;
    // 0x164a60: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164a64: 0xc420d938  lwc1        $f0, -0x26C8($at)
    ctx->pc = 0x164a64u;
    { uint32_t bits = FAST_READ32(0x80D938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164a68: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x164a68u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164a6c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164a70: 0xe420d938  swc1        $f0, -0x26C8($at)
    ctx->pc = 0x164a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D938u, _value); } while (0); }
    // 0x164a74: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164a78: 0xc420d928  lwc1        $f0, -0x26D8($at)
    ctx->pc = 0x164a78u;
    { uint32_t bits = FAST_READ32(0x80D928u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164a7c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x164a7cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164a80: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164a84: 0xe420d928  swc1        $f0, -0x26D8($at)
    ctx->pc = 0x164a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D928u, _value); } while (0); }
label_164a88:
    // 0x164a88: 0xc0592cc  jal         func_164B30
    ctx->pc = 0x164A88u;
    SET_GPR_U32(ctx, 31, 0x164A90u);
    ctx->pc = 0x164B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164B30u, 0x164A88u, 0x164A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A90u;
label_164a90:
    // 0x164a90: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x164a90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x164a94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x164a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x164a98: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x164A98u;
    {
        const bool branch_taken_0x164a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x164a98) {
            ctx->pc = 0x164B04u;
            goto label_164b04;
        }
    }
    ctx->pc = 0x164AA0u;
    // 0x164aa0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164aa4: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x164aa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x164aa8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x164aa8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164aac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x164aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x164ab0: 0xc05868c  jal         func_161A30
    ctx->pc = 0x164AB0u;
    SET_GPR_U32(ctx, 31, 0x164AB8u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x164AB0u, 0x164AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164AB8u;
label_164ab8:
    // 0x164ab8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x164ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164abc: 0x16630011  bne         $s3, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x164ABCu;
    {
        const bool branch_taken_0x164abc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x164abc) {
            ctx->pc = 0x164B04u;
            goto label_164b04;
        }
    }
    ctx->pc = 0x164AC4u;
    // 0x164ac4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164ac8: 0x9023a2f4  lbu         $v1, -0x5D0C($at)
    ctx->pc = 0x164ac8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x164acc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x164accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x164ad0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x164AD0u;
    {
        const bool branch_taken_0x164ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x164ad0) {
            ctx->pc = 0x164B04u;
            goto label_164b04;
        }
    }
    ctx->pc = 0x164AD8u;
    // 0x164ad8: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x164ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x164adc: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x164ADCu;
    SET_GPR_U32(ctx, 31, 0x164AE4u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x164ADCu, 0x164AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164AE4u;
label_164ae4:
    // 0x164ae4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x164ae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x164ae8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x164ae8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x164aec: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x164aecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x164af0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x164af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x164af4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x164af4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x164af8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x164af8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x164afc: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x164AFCu;
    SET_GPR_U32(ctx, 31, 0x164B04u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x164AFCu, 0x164B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B04u;
label_164b04:
    // 0x164b04: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x164b04u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x164b08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x164b08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x164b0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x164b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164b10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x164b10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x164b14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x164b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164b18: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x164b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x164b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x164B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164B24u;
    // 0x164b24: 0x0  nop
    ctx->pc = 0x164b24u;
    // NOP
    // 0x164b28: 0x0  nop
    ctx->pc = 0x164b28u;
    // NOP
    // 0x164b2c: 0x0  nop
    ctx->pc = 0x164b2cu;
    // NOP
    ctx->pc = 0x164b30u;
}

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

// Function: sub_001CD2D0
// Address: 0x1cd2d0 - 0x1cd3f0
void sub_001CD2D0_0x1cd2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD2D0_0x1cd2d0");
#endif

    switch (ctx->pc) {
        case 0x1cd31cu: goto label_1cd31c;
        case 0x1cd328u: goto label_1cd328;
        case 0x1cd330u: goto label_1cd330;
        case 0x1cd340u: goto label_1cd340;
        default: break;
    }

    ctx->pc = 0x1cd2d0u;

    // 0x1cd2d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cd2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cd2d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cd2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cd2d8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1cd2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd2dc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1cd2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1cd2e0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1cd2e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd2e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cd2e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd2e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1cd2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cd2ec: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CD2ECu;
    {
        const bool branch_taken_0x1cd2ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cd2ec) {
            ctx->pc = 0x1CD330u;
            goto label_1cd330;
        }
    }
    ctx->pc = 0x1CD2F4u;
    // 0x1cd2f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cd2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cd2f8: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1CD2F8u;
    {
        const bool branch_taken_0x1cd2f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cd2f8) {
            ctx->pc = 0x1CD330u;
            goto label_1cd330;
        }
    }
    ctx->pc = 0x1CD300u;
    // 0x1cd300: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cd300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd304: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CD304u;
    {
        const bool branch_taken_0x1cd304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cd304) {
            ctx->pc = 0x1CD330u;
            goto label_1cd330;
        }
    }
    ctx->pc = 0x1CD30Cu;
    // 0x1cd30c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD30Cu;
    {
        const bool branch_taken_0x1cd30c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd30c) {
            ctx->pc = 0x1CD31Cu;
            goto label_1cd31c;
        }
    }
    ctx->pc = 0x1CD314u;
    // 0x1cd314: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1CD314u;
    {
        const bool branch_taken_0x1cd314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd314) {
            ctx->pc = 0x1CD3D4u;
            goto label_1cd3d4;
        }
    }
    ctx->pc = 0x1CD31Cu;
label_1cd31c:
    // 0x1cd31c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1cd31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd320: 0xc049aa4  jal         func_126A90
    ctx->pc = 0x1CD320u;
    SET_GPR_U32(ctx, 31, 0x1CD328u);
    ctx->pc = 0x126A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A90u, 0x1CD320u, 0x1CD328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD328u;
label_1cd328:
    // 0x1cd328: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1CD328u;
    {
        const bool branch_taken_0x1cd328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd328) {
            ctx->pc = 0x1CD3D4u;
            goto label_1cd3d4;
        }
    }
    ctx->pc = 0x1CD330u;
label_1cd330:
    // 0x1cd330: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cd330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd334: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1cd334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd338: 0xc049060  jal         func_124180
    ctx->pc = 0x1CD338u;
    SET_GPR_U32(ctx, 31, 0x1CD340u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1CD338u, 0x1CD340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD340u;
label_1cd340:
    // 0x1cd340: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1cd340u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd344: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cd344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd348: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cd348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cd34c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1cd34cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1cd350: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1cd350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1cd354: 0x24634680  addiu       $v1, $v1, 0x4680
    ctx->pc = 0x1cd354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18048));
    // 0x1cd358: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd35c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1cd35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd360: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1cd360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd364: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1cd364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd368: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cd368u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cd36c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1cd36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd370: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1cd370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1cd374: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1cd374u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd378: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cd378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd37c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cd37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cd380: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1cd380u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1cd384: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1cd384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1cd388: 0x24634680  addiu       $v1, $v1, 0x4680
    ctx->pc = 0x1cd388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18048));
    // 0x1cd38c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd390: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x1cd390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd394: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1cd394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd398: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1cd398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd39c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cd39cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cd3a0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1cd3a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1cd3a4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1cd3a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd3a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cd3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cd3ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cd3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cd3b0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1cd3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1cd3b4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1cd3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1cd3b8: 0x24634680  addiu       $v1, $v1, 0x4680
    ctx->pc = 0x1cd3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18048));
    // 0x1cd3bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd3c0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1cd3c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd3c4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1cd3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd3c8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1cd3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd3cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cd3ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cd3d0: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1cd3d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_1cd3d4:
    // 0x1cd3d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cd3d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd3d8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cd3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cd3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD3E4u;
    // 0x1cd3e4: 0x0  nop
    ctx->pc = 0x1cd3e4u;
    // NOP
    // 0x1cd3e8: 0x0  nop
    ctx->pc = 0x1cd3e8u;
    // NOP
    // 0x1cd3ec: 0x0  nop
    ctx->pc = 0x1cd3ecu;
    // NOP
    ctx->pc = 0x1cd3f0u;
}

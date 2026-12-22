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

// Function: sub_0019FBD0
// Address: 0x19fbd0 - 0x19fe80
void sub_0019FBD0_0x19fbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FBD0_0x19fbd0");
#endif

    switch (ctx->pc) {
        case 0x19fc08u: goto label_19fc08;
        case 0x19fc28u: goto label_19fc28;
        case 0x19fc60u: goto label_19fc60;
        case 0x19fc90u: goto label_19fc90;
        case 0x19fcc0u: goto label_19fcc0;
        case 0x19fcf0u: goto label_19fcf0;
        case 0x19fd30u: goto label_19fd30;
        case 0x19fd44u: goto label_19fd44;
        case 0x19fd4cu: goto label_19fd4c;
        case 0x19fd58u: goto label_19fd58;
        case 0x19fd84u: goto label_19fd84;
        case 0x19fd8cu: goto label_19fd8c;
        case 0x19fd9cu: goto label_19fd9c;
        case 0x19fdd4u: goto label_19fdd4;
        case 0x19fde4u: goto label_19fde4;
        case 0x19fdf0u: goto label_19fdf0;
        case 0x19fe20u: goto label_19fe20;
        case 0x19fe2cu: goto label_19fe2c;
        case 0x19fe34u: goto label_19fe34;
        case 0x19fe40u: goto label_19fe40;
        case 0x19fe48u: goto label_19fe48;
        case 0x19fe58u: goto label_19fe58;
        case 0x19fe68u: goto label_19fe68;
        default: break;
    }

    ctx->pc = 0x19fbd0u;

    // 0x19fbd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19fbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19fbd4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19fbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19fbd8: 0x93838a50  lbu         $v1, -0x75B0($gp)
    ctx->pc = 0x19fbd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937168)));
    // 0x19fbdc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19fbdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19fbe0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19fbe4: 0x1083007f  beq         $a0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x19FBE4u;
    {
        const bool branch_taken_0x19fbe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19fbe4) {
            ctx->pc = 0x19FDE4u;
            goto label_19fde4;
        }
    }
    ctx->pc = 0x19FBECu;
    // 0x19fbec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19fbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fbf0: 0x10830056  beq         $a0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x19FBF0u;
    {
        const bool branch_taken_0x19fbf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19fbf0) {
            ctx->pc = 0x19FD4Cu;
            goto label_19fd4c;
        }
    }
    ctx->pc = 0x19FBF8u;
    // 0x19fbf8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19FBF8u;
    {
        const bool branch_taken_0x19fbf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fbf8) {
            ctx->pc = 0x19FC08u;
            goto label_19fc08;
        }
    }
    ctx->pc = 0x19FC00u;
    // 0x19fc00: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x19FC00u;
    {
        const bool branch_taken_0x19fc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fc00) {
            ctx->pc = 0x19FE70u;
            goto label_19fe70;
        }
    }
    ctx->pc = 0x19FC08u;
label_19fc08:
    // 0x19fc08: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19fc08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19fc0c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x19fc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x19fc10: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x19fc10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x19fc14: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19fc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19fc18: 0x10830095  beq         $a0, $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x19FC18u;
    {
        const bool branch_taken_0x19fc18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19fc18) {
            ctx->pc = 0x19FE70u;
            goto label_19fe70;
        }
    }
    ctx->pc = 0x19FC20u;
    // 0x19fc20: 0xc0541a8  jal         func_1506A0
    ctx->pc = 0x19FC20u;
    SET_GPR_U32(ctx, 31, 0x19FC28u);
    ctx->pc = 0x1506A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506A0u, 0x19FC20u, 0x19FC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC28u;
label_19fc28:
    // 0x19fc28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19fc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19fc2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19fc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19fc30: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x19FC30u;
    {
        const bool branch_taken_0x19fc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19fc30) {
            ctx->pc = 0x19FCF0u;
            goto label_19fcf0;
        }
    }
    ctx->pc = 0x19FC38u;
    // 0x19fc38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19fc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19fc3c: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19FC3Cu;
    {
        const bool branch_taken_0x19fc3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19fc3c) {
            ctx->pc = 0x19FCC0u;
            goto label_19fcc0;
        }
    }
    ctx->pc = 0x19FC44u;
    // 0x19fc44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19fc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fc48: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19FC48u;
    {
        const bool branch_taken_0x19fc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19fc48) {
            ctx->pc = 0x19FC90u;
            goto label_19fc90;
        }
    }
    ctx->pc = 0x19FC50u;
    // 0x19fc50: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19FC50u;
    {
        const bool branch_taken_0x19fc50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fc50) {
            ctx->pc = 0x19FC60u;
            goto label_19fc60;
        }
    }
    ctx->pc = 0x19FC58u;
    // 0x19fc58: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x19FC58u;
    {
        const bool branch_taken_0x19fc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fc58) {
            ctx->pc = 0x19FD18u;
            goto label_19fd18;
        }
    }
    ctx->pc = 0x19FC60u;
label_19fc60:
    // 0x19fc60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fc60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fc64: 0x0  nop
    ctx->pc = 0x19fc64u;
    // NOP
    // 0x19fc68: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x19fc68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19fc6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fc6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fc70: 0x0  nop
    ctx->pc = 0x19fc70u;
    // NOP
    // 0x19fc74: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x19fc74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19fc78: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x19fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x19fc7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fc7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fc80: 0x0  nop
    ctx->pc = 0x19fc80u;
    // NOP
    // 0x19fc84: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x19fc84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x19fc88: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x19FC88u;
    {
        const bool branch_taken_0x19fc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fc88) {
            ctx->pc = 0x19FD18u;
            goto label_19fd18;
        }
    }
    ctx->pc = 0x19FC90u;
label_19fc90:
    // 0x19fc90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fc90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fc94: 0x0  nop
    ctx->pc = 0x19fc94u;
    // NOP
    // 0x19fc98: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x19fc98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19fc9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fc9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fca0: 0x0  nop
    ctx->pc = 0x19fca0u;
    // NOP
    // 0x19fca4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x19fca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19fca8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19fca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19fcac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fcacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fcb0: 0x0  nop
    ctx->pc = 0x19fcb0u;
    // NOP
    // 0x19fcb4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x19fcb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x19fcb8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19FCB8u;
    {
        const bool branch_taken_0x19fcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fcb8) {
            ctx->pc = 0x19FD18u;
            goto label_19fd18;
        }
    }
    ctx->pc = 0x19FCC0u;
label_19fcc0:
    // 0x19fcc0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x19fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x19fcc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fcc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fcc8: 0x0  nop
    ctx->pc = 0x19fcc8u;
    // NOP
    // 0x19fccc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x19fcccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19fcd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fcd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fcd4: 0x0  nop
    ctx->pc = 0x19fcd4u;
    // NOP
    // 0x19fcd8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x19fcd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19fcdc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fcdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fce0: 0x0  nop
    ctx->pc = 0x19fce0u;
    // NOP
    // 0x19fce4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x19fce4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x19fce8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19FCE8u;
    {
        const bool branch_taken_0x19fce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fce8) {
            ctx->pc = 0x19FD18u;
            goto label_19fd18;
        }
    }
    ctx->pc = 0x19FCF0u;
label_19fcf0:
    // 0x19fcf0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19fcf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fcf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fcf8: 0x0  nop
    ctx->pc = 0x19fcf8u;
    // NOP
    // 0x19fcfc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x19fcfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19fd00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fd00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fd04: 0x0  nop
    ctx->pc = 0x19fd04u;
    // NOP
    // 0x19fd08: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x19fd08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19fd0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fd0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fd10: 0x0  nop
    ctx->pc = 0x19fd10u;
    // NOP
    // 0x19fd14: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x19fd14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_19fd18:
    // 0x19fd18: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x19fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x19fd1c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19fd1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19fd20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fd20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fd24: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19fd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19fd28: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x19FD28u;
    SET_GPR_U32(ctx, 31, 0x19FD30u);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x19FD28u, 0x19FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD30u;
label_19fd30:
    // 0x19fd30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19fd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fd34: 0xa3828a50  sb          $v0, -0x75B0($gp)
    ctx->pc = 0x19fd34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937168), (uint8_t)GPR_U32(ctx, 2));
    // 0x19fd38: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19fd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19fd3c: 0xc059ccc  jal         func_167330
    ctx->pc = 0x19FD3Cu;
    SET_GPR_U32(ctx, 31, 0x19FD44u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x19FD3Cu, 0x19FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD44u;
label_19fd44:
    // 0x19fd44: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x19FD44u;
    {
        const bool branch_taken_0x19fd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fd44) {
            ctx->pc = 0x19FE70u;
            goto label_19fe70;
        }
    }
    ctx->pc = 0x19FD4Cu;
label_19fd4c:
    // 0x19fd4c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fd4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fd50: 0xc04df7c  jal         func_137DF0
    ctx->pc = 0x19FD50u;
    SET_GPR_U32(ctx, 31, 0x19FD58u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x19FD50u, 0x19FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD58u;
label_19fd58:
    // 0x19fd58: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x19FD58u;
    {
        const bool branch_taken_0x19fd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fd58) {
            ctx->pc = 0x19FE70u;
            goto label_19fe70;
        }
    }
    ctx->pc = 0x19FD60u;
    // 0x19fd60: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x19fd60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x19fd64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19fd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19fd68: 0x28410026  slti        $at, $v0, 0x26
    ctx->pc = 0x19fd68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x19fd6c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x19FD6Cu;
    {
        const bool branch_taken_0x19fd6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fd6c) {
            ctx->pc = 0x19FD8Cu;
            goto label_19fd8c;
        }
    }
    ctx->pc = 0x19FD74u;
    // 0x19fd74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fd74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fd78: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x19fd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x19fd7c: 0xc04e648  jal         func_139920
    ctx->pc = 0x19FD7Cu;
    SET_GPR_U32(ctx, 31, 0x19FD84u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19FD7Cu, 0x19FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD84u;
label_19fd84:
    // 0x19fd84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19FD84u;
    {
        const bool branch_taken_0x19fd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fd84) {
            ctx->pc = 0x19FD9Cu;
            goto label_19fd9c;
        }
    }
    ctx->pc = 0x19FD8Cu;
label_19fd8c:
    // 0x19fd8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fd8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fd90: 0x2405008e  addiu       $a1, $zero, 0x8E
    ctx->pc = 0x19fd90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x19fd94: 0xc04e648  jal         func_139920
    ctx->pc = 0x19FD94u;
    SET_GPR_U32(ctx, 31, 0x19FD9Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19FD94u, 0x19FD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD9Cu;
label_19fd9c:
    // 0x19fd9c: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x19fd9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x19fda0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19fda0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19fda4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x19fda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x19fda8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FDA8u;
    {
        const bool branch_taken_0x19fda8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19fda8) {
            ctx->pc = 0x19FDC4u;
            goto label_19fdc4;
        }
    }
    ctx->pc = 0x19FDB0u;
    // 0x19fdb0: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x19fdb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x19fdb4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19fdb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19fdb8: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x19fdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x19fdbc: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19FDBCu;
    {
        const bool branch_taken_0x19fdbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19fdbc) {
            ctx->pc = 0x19FDD4u;
            goto label_19fdd4;
        }
    }
    ctx->pc = 0x19FDC4u;
label_19fdc4:
    // 0x19fdc4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fdc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fdc8: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x19fdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x19fdcc: 0xc04e648  jal         func_139920
    ctx->pc = 0x19FDCCu;
    SET_GPR_U32(ctx, 31, 0x19FDD4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19FDCCu, 0x19FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FDD4u;
label_19fdd4:
    // 0x19fdd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19fdd8: 0xa3838a50  sb          $v1, -0x75B0($gp)
    ctx->pc = 0x19fdd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937168), (uint8_t)GPR_U32(ctx, 3));
    // 0x19fddc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x19FDDCu;
    {
        const bool branch_taken_0x19fddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fddc) {
            ctx->pc = 0x19FE70u;
            goto label_19fe70;
        }
    }
    ctx->pc = 0x19FDE4u;
label_19fde4:
    // 0x19fde4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19fde4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19fde8: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x19FDE8u;
    SET_GPR_U32(ctx, 31, 0x19FDF0u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19FDE8u, 0x19FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FDF0u;
label_19fdf0:
    // 0x19fdf0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x19FDF0u;
    {
        const bool branch_taken_0x19fdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fdf0) {
            ctx->pc = 0x19FE70u;
            goto label_19fe70;
        }
    }
    ctx->pc = 0x19FDF8u;
    // 0x19fdf8: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x19fdf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x19fdfc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19fdfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19fe00: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x19fe00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x19fe04: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FE04u;
    {
        const bool branch_taken_0x19fe04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19fe04) {
            ctx->pc = 0x19FE20u;
            goto label_19fe20;
        }
    }
    ctx->pc = 0x19FE0Cu;
    // 0x19fe0c: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x19fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x19fe10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19FE10u;
    {
        const bool branch_taken_0x19fe10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19fe10) {
            ctx->pc = 0x19FE20u;
            goto label_19fe20;
        }
    }
    ctx->pc = 0x19FE18u;
    // 0x19fe18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19FE18u;
    {
        const bool branch_taken_0x19fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fe18) {
            ctx->pc = 0x19FE34u;
            goto label_19fe34;
        }
    }
    ctx->pc = 0x19FE20u;
label_19fe20:
    // 0x19fe20: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x19fe20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x19fe24: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19FE24u;
    SET_GPR_U32(ctx, 31, 0x19FE2Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19FE24u, 0x19FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE2Cu;
label_19fe2c:
    // 0x19fe2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19FE2Cu;
    {
        const bool branch_taken_0x19fe2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fe2c) {
            ctx->pc = 0x19FE40u;
            goto label_19fe40;
        }
    }
    ctx->pc = 0x19FE34u;
label_19fe34:
    // 0x19fe34: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x19fe34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x19fe38: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x19FE38u;
    SET_GPR_U32(ctx, 31, 0x19FE40u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19FE38u, 0x19FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE40u;
label_19fe40:
    // 0x19fe40: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x19FE40u;
    SET_GPR_U32(ctx, 31, 0x19FE48u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x19FE40u, 0x19FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE48u;
label_19fe48:
    // 0x19fe48: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x19fe48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fe4c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x19fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x19fe50: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x19FE50u;
    SET_GPR_U32(ctx, 31, 0x19FE58u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x19FE50u, 0x19FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE58u;
label_19fe58:
    // 0x19fe58: 0x938289d4  lbu         $v0, -0x762C($gp)
    ctx->pc = 0x19fe58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937044)));
    // 0x19fe5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19fe5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19fe60: 0xc086978  jal         func_21A5E0
    ctx->pc = 0x19FE60u;
    SET_GPR_U32(ctx, 31, 0x19FE68u);
    ctx->pc = 0x21A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5E0u, 0x19FE60u, 0x19FE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE68u;
label_19fe68:
    // 0x19fe68: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19fe68u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x19fe6c: 0xa3808a50  sb          $zero, -0x75B0($gp)
    ctx->pc = 0x19fe6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937168), (uint8_t)GPR_U32(ctx, 0));
label_19fe70:
    // 0x19fe70: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19fe70u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fe74: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x19fe74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19fe78: 0x3e00008  jr          $ra
    ctx->pc = 0x19FE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FE80u;
}

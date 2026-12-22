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

// Function: sub_0019C6E0
// Address: 0x19c6e0 - 0x19c910
void sub_0019C6E0_0x19c6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C6E0_0x19c6e0");
#endif

    switch (ctx->pc) {
        case 0x19c700u: goto label_19c700;
        case 0x19c708u: goto label_19c708;
        case 0x19c710u: goto label_19c710;
        case 0x19c72cu: goto label_19c72c;
        case 0x19c748u: goto label_19c748;
        case 0x19c764u: goto label_19c764;
        case 0x19c798u: goto label_19c798;
        case 0x19c7b0u: goto label_19c7b0;
        case 0x19c7d4u: goto label_19c7d4;
        case 0x19c7e0u: goto label_19c7e0;
        case 0x19c7fcu: goto label_19c7fc;
        case 0x19c820u: goto label_19c820;
        case 0x19c860u: goto label_19c860;
        case 0x19c86cu: goto label_19c86c;
        case 0x19c878u: goto label_19c878;
        case 0x19c8b0u: goto label_19c8b0;
        case 0x19c8e4u: goto label_19c8e4;
        default: break;
    }

    ctx->pc = 0x19c6e0u;

    // 0x19c6e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c6e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x19c6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x19c6e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c6ec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19c6ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c6f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19c6f4: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x19c6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c6f8: 0xc062ee0  jal         func_18BB80
    ctx->pc = 0x19C6F8u;
    SET_GPR_U32(ctx, 31, 0x19C700u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x19C6F8u, 0x19C700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C700u;
label_19c700:
    // 0x19c700: 0xc0584c4  jal         func_161310
    ctx->pc = 0x19C700u;
    SET_GPR_U32(ctx, 31, 0x19C708u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x19C700u, 0x19C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C708u;
label_19c708:
    // 0x19c708: 0xc059aac  jal         func_166AB0
    ctx->pc = 0x19C708u;
    SET_GPR_U32(ctx, 31, 0x19C710u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x19C708u, 0x19C710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C710u;
label_19c710:
    // 0x19c710: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x19c710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x19c714: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x19c714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x19c718: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x19c718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x19c71c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x19c71cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x19c720: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x19c720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x19c724: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x19C724u;
    SET_GPR_U32(ctx, 31, 0x19C72Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x19C724u, 0x19C72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C72Cu;
label_19c72c:
    // 0x19c72c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x19c72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x19c730: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x19c730u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x19c734: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x19c734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x19c738: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x19c738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x19c73c: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x19c73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x19c740: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x19C740u;
    SET_GPR_U32(ctx, 31, 0x19C748u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x19C740u, 0x19C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C748u;
label_19c748:
    // 0x19c748: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x19c748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x19c74c: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x19c74cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x19c750: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x19c750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x19c754: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x19c754u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x19c758: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c758u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c75c: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x19C75Cu;
    SET_GPR_U32(ctx, 31, 0x19C764u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x19C75Cu, 0x19C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C764u;
label_19c764:
    // 0x19c764: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x19c764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x19c768: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19c768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c76c: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x19c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x19c770: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19c770u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x19c774: 0x3c023ec0  lui         $v0, 0x3EC0
    ctx->pc = 0x19c774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16064 << 16));
    // 0x19c778: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x19c778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x19c77c: 0x3c023ec0  lui         $v0, 0x3EC0
    ctx->pc = 0x19c77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16064 << 16));
    // 0x19c780: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19c780u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19c784: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x19c784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x19c788: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x19c788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x19c78c: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x19c78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x19c790: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x19C790u;
    SET_GPR_U32(ctx, 31, 0x19C798u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x19C790u, 0x19C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C798u;
label_19c798:
    // 0x19c798: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x19c798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x19c79c: 0x2405032d  addiu       $a1, $zero, 0x32D
    ctx->pc = 0x19c79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x19c7a0: 0x24060d3d  addiu       $a2, $zero, 0xD3D
    ctx->pc = 0x19c7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3389));
    // 0x19c7a4: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x19c7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x19c7a8: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x19C7A8u;
    SET_GPR_U32(ctx, 31, 0x19C7B0u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x19C7A8u, 0x19C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7B0u;
label_19c7b0:
    // 0x19c7b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19c7b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c7b4: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x19c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x19c7b8: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x19c7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x19c7bc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19c7bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19c7c0: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x19c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x19c7c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19c7c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x19c7c8: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x19c7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x19c7cc: 0xc057010  jal         func_15C040
    ctx->pc = 0x19C7CCu;
    SET_GPR_U32(ctx, 31, 0x19C7D4u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x19C7CCu, 0x19C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7D4u;
label_19c7d4:
    // 0x19c7d4: 0x2404010f  addiu       $a0, $zero, 0x10F
    ctx->pc = 0x19c7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x19c7d8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x19C7D8u;
    SET_GPR_U32(ctx, 31, 0x19C7E0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x19C7D8u, 0x19C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7E0u;
label_19c7e0:
    // 0x19c7e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c7e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c7e4: 0x2405032e  addiu       $a1, $zero, 0x32E
    ctx->pc = 0x19c7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x19c7e8: 0x24060d3e  addiu       $a2, $zero, 0xD3E
    ctx->pc = 0x19c7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3390));
    // 0x19c7ec: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x19c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x19c7f0: 0x34475000  ori         $a3, $v0, 0x5000
    ctx->pc = 0x19c7f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x19c7f4: 0xc056738  jal         func_159CE0
    ctx->pc = 0x19C7F4u;
    SET_GPR_U32(ctx, 31, 0x19C7FCu);
    ctx->pc = 0x159CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159CE0u, 0x19C7F4u, 0x19C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7FCu;
label_19c7fc:
    // 0x19c7fc: 0x3c0242f8  lui         $v0, 0x42F8
    ctx->pc = 0x19c7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17144 << 16));
    // 0x19c800: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x19c800u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x19c804: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19c804u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c808: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x19c808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x19c80c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x19c80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x19c810: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x19c810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19c814: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c814u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c818: 0xc056838  jal         func_15A0E0
    ctx->pc = 0x19C818u;
    SET_GPR_U32(ctx, 31, 0x19C820u);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x19C818u, 0x19C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C820u;
label_19c820:
    // 0x19c820: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c824: 0xa3838a1c  sb          $v1, -0x75E4($gp)
    ctx->pc = 0x19c824u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937116), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c828: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x19c828u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19c82c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19c82cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19c830: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19c830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19c834: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x19C834u;
    {
        const bool branch_taken_0x19c834 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19c834) {
            ctx->pc = 0x19C8E4u;
            goto label_19c8e4;
        }
    }
    ctx->pc = 0x19C83Cu;
    // 0x19c83c: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x19c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x19c840: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x19c840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x19c844: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19c844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c848: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x19c848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19c84c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19c84cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19c850: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c850u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c854: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19c854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c858: 0xc0568a4  jal         func_15A290
    ctx->pc = 0x19C858u;
    SET_GPR_U32(ctx, 31, 0x19C860u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x19C858u, 0x19C860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C860u;
label_19c860:
    // 0x19c860: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19c860u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c864: 0xc056aac  jal         func_15AAB0
    ctx->pc = 0x19C864u;
    SET_GPR_U32(ctx, 31, 0x19C86Cu);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x19C864u, 0x19C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C86Cu;
label_19c86c:
    // 0x19c86c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19c86cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19c870: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x19C870u;
    {
        const bool branch_taken_0x19c870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c870) {
            ctx->pc = 0x19C8B8u;
            goto label_19c8b8;
        }
    }
    ctx->pc = 0x19C878u;
label_19c878:
    // 0x19c878: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x19c878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x19c87c: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x19c87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x19c880: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x19c880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x19c884: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x19c884u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19c888: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19c888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19c88c: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x19c88cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x19c890: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19c890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19c894: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19C894u;
    {
        const bool branch_taken_0x19c894 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19c894) {
            ctx->pc = 0x19C8B0u;
            goto label_19c8b0;
        }
    }
    ctx->pc = 0x19C89Cu;
    // 0x19c89c: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x19c89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x19c8a0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x19c8a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x19c8a4: 0xa3838a18  sb          $v1, -0x75E8($gp)
    ctx->pc = 0x19c8a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c8a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19C8A8u;
    {
        const bool branch_taken_0x19c8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c8a8) {
            ctx->pc = 0x19C8C8u;
            goto label_19c8c8;
        }
    }
    ctx->pc = 0x19C8B0u;
label_19c8b0:
    // 0x19c8b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19c8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19c8b4: 0x0  nop
    ctx->pc = 0x19c8b4u;
    // NOP
label_19c8b8:
    // 0x19c8b8: 0x2a030010  slti        $v1, $s0, 0x10
    ctx->pc = 0x19c8b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x19c8bc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x19C8BCu;
    {
        const bool branch_taken_0x19c8bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c8bc) {
            ctx->pc = 0x19C878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c878;
        }
    }
    ctx->pc = 0x19C8C4u;
    // 0x19c8c4: 0x0  nop
    ctx->pc = 0x19c8c4u;
    // NOP
label_19c8c8:
    // 0x19c8c8: 0xa3808a20  sb          $zero, -0x75E0($gp)
    ctx->pc = 0x19c8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 0));
    // 0x19c8cc: 0x93838a20  lbu         $v1, -0x75E0($gp)
    ctx->pc = 0x19c8ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c8d0: 0x34630011  ori         $v1, $v1, 0x11
    ctx->pc = 0x19c8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17);
    // 0x19c8d4: 0xa3838a20  sb          $v1, -0x75E0($gp)
    ctx->pc = 0x19c8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c8d8: 0xa3808a18  sb          $zero, -0x75E8($gp)
    ctx->pc = 0x19c8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 0));
    // 0x19c8dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19C8DCu;
    {
        const bool branch_taken_0x19c8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c8dc) {
            ctx->pc = 0x19C8FCu;
            goto label_19c8fc;
        }
    }
    ctx->pc = 0x19C8E4u;
label_19c8e4:
    // 0x19c8e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19c8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c8e8: 0xa3838a18  sb          $v1, -0x75E8($gp)
    ctx->pc = 0x19c8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937112), (uint8_t)GPR_U32(ctx, 3));
    // 0x19c8ec: 0xa3808a20  sb          $zero, -0x75E0($gp)
    ctx->pc = 0x19c8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 0));
    // 0x19c8f0: 0x93838a20  lbu         $v1, -0x75E0($gp)
    ctx->pc = 0x19c8f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937120)));
    // 0x19c8f4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x19c8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x19c8f8: 0xa3838a20  sb          $v1, -0x75E0($gp)
    ctx->pc = 0x19c8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937120), (uint8_t)GPR_U32(ctx, 3));
label_19c8fc:
    // 0x19c8fc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x19c8fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c900: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c904: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x19c904u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19c908: 0x3e00008  jr          $ra
    ctx->pc = 0x19C908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C910u;
}

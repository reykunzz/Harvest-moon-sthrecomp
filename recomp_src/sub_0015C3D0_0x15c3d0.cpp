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

// Function: sub_0015C3D0
// Address: 0x15c3d0 - 0x15c550
void sub_0015C3D0_0x15c3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C3D0_0x15c3d0");
#endif

    ctx->pc = 0x15c3d0u;

    // 0x15c3d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15c3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15c3d4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x15c3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x15c3d8: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x15c3d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x15c3dc: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x15c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x15c3e0: 0xa3a70018  sb          $a3, 0x18($sp)
    ctx->pc = 0x15c3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x15c3e4: 0xa3a80020  sb          $t0, 0x20($sp)
    ctx->pc = 0x15c3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 8));
    // 0x15c3e8: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x15c3e8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x15c3ec: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x15c3ecu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x15c3f0: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x15c3f0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x15c3f4: 0x97a50008  lhu         $a1, 0x8($sp)
    ctx->pc = 0x15c3f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15c3f8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15c3f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c3fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15c3fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c400: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c404: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15c404u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c408: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c408u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c40c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c410: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c414: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c418: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x15c418u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x15c41c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x15c41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c420: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15c420u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c424: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15c424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c428: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c42c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c430: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c430u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c434: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c438: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c43c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c440: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x15c440u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x15c444: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15c444u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c448: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15c448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c44c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c44cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c450: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15c450u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c454: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c454u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c458: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c45c: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c460: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c464: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x15c464u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x15c468: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15c468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15c46c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15c46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c470: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x15c470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15c474: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x15c474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c478: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15c478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c47c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15c47cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c480: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c484: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15c484u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c488: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c488u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c48c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c490: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c494: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c498: 0xa0650006  sb          $a1, 0x6($v1)
    ctx->pc = 0x15c498u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x15c49c: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x15c49cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15c4a0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15c4a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c4a4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15c4a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c4a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c4ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15c4acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c4b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c4b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c4b8: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c4bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c4c0: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x15c4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x15c4c4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x15c4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c4c8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15c4c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c4cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15c4ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c4d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c4d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15c4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c4d8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c4dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c4e0: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c4e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c4e8: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x15c4e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x15c4ec: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x15c4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c4f0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15c4f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c4f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15c4f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c4f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c4fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15c4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c500: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c500u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c504: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c508: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c50c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c510: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x15c510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x15c514: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x15c514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15c518: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15c518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c51c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15c51cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15c520: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c524: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15c524u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c528: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15c528u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15c52c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15c52cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15c530: 0x24633cc0  addiu       $v1, $v1, 0x3CC0
    ctx->pc = 0x15c530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15552));
    // 0x15c534: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c538: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x15c538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x15c53c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15c53cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15c540: 0x3e00008  jr          $ra
    ctx->pc = 0x15C540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C548u;
    // 0x15c548: 0x0  nop
    ctx->pc = 0x15c548u;
    // NOP
    // 0x15c54c: 0x0  nop
    ctx->pc = 0x15c54cu;
    // NOP
    ctx->pc = 0x15c550u;
}

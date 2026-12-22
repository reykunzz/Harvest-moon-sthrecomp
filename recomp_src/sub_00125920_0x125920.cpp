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

// Function: sub_00125920
// Address: 0x125920 - 0x125ac0
void sub_00125920_0x125920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125920_0x125920");
#endif

    ctx->pc = 0x125920u;

    // 0x125920: 0x8f878760  lw          $a3, -0x78A0($gp)
    ctx->pc = 0x125920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125924: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x125924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125928: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x125928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12592c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12592cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125930: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x125930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x125934: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x125934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x125938: 0x94c501ac  lhu         $a1, 0x1AC($a2)
    ctx->pc = 0x125938u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 428)));
    // 0x12593c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x12593cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125940: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125940u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125944: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x125944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125948: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x125948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x12594c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x12594cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125950: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x125950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x125954: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x125954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125958: 0x24870004  addiu       $a3, $a0, 0x4
    ctx->pc = 0x125958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x12595c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12595cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125960: 0x948601ac  lhu         $a2, 0x1AC($a0)
    ctx->pc = 0x125960u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x125964: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x125964u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x125968: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x125968u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x12596c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x12596cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x125970: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x125970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x125974: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x125974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125978: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x125978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x12597c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x12597cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x125980: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x125980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125984: 0x24870008  addiu       $a3, $a0, 0x8
    ctx->pc = 0x125984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x125988: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x125988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12598c: 0x948601ac  lhu         $a2, 0x1AC($a0)
    ctx->pc = 0x12598cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x125990: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x125990u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x125994: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x125994u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x125998: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x125998u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x12599c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x12599cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1259a0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1259a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1259a4: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x1259a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1259a8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1259a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1259ac: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x1259acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1259b0: 0x24870010  addiu       $a3, $a0, 0x10
    ctx->pc = 0x1259b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1259b4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1259b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1259b8: 0x948601ac  lhu         $a2, 0x1AC($a0)
    ctx->pc = 0x1259b8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x1259bc: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1259bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1259c0: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x1259c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1259c4: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x1259c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x1259c8: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1259c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1259cc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1259ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1259d0: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x1259d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1259d4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1259d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1259d8: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x1259d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1259dc: 0x24870014  addiu       $a3, $a0, 0x14
    ctx->pc = 0x1259dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1259e0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1259e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1259e4: 0x948601ac  lhu         $a2, 0x1AC($a0)
    ctx->pc = 0x1259e4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x1259e8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1259e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1259ec: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x1259ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1259f0: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x1259f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x1259f4: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1259f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1259f8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1259f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1259fc: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x1259fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x125a00: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x125a00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x125a04: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x125a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125a08: 0x24870018  addiu       $a3, $a0, 0x18
    ctx->pc = 0x125a08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x125a0c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x125a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125a10: 0x948601ac  lhu         $a2, 0x1AC($a0)
    ctx->pc = 0x125a10u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x125a14: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x125a14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x125a18: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x125a18u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x125a1c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x125a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x125a20: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x125a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x125a24: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x125a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125a28: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x125a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x125a2c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x125a2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x125a30: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x125a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125a34: 0x24870020  addiu       $a3, $a0, 0x20
    ctx->pc = 0x125a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x125a38: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x125a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125a3c: 0x948601ac  lhu         $a2, 0x1AC($a0)
    ctx->pc = 0x125a3cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x125a40: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x125a40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x125a44: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x125a44u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x125a48: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x125a48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x125a4c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x125a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x125a50: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x125a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125a54: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x125a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x125a58: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x125a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x125a5c: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x125a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125a60: 0x24870024  addiu       $a3, $a0, 0x24
    ctx->pc = 0x125a60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x125a64: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x125a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125a68: 0x948601ac  lhu         $a2, 0x1AC($a0)
    ctx->pc = 0x125a68u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x125a6c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x125a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x125a70: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x125a70u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x125a74: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x125a74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x125a78: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x125a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x125a7c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x125a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125a80: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x125a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x125a84: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x125a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x125a88: 0x8f848760  lw          $a0, -0x78A0($gp)
    ctx->pc = 0x125a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125a8c: 0x24860028  addiu       $a2, $a0, 0x28
    ctx->pc = 0x125a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x125a90: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x125a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125a94: 0x948501ac  lhu         $a1, 0x1AC($a0)
    ctx->pc = 0x125a94u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x125a98: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x125a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x125a9c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x125a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x125aa0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x125aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x125aa4: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x125aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x125aa8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x125aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x125aac: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x125aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x125AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125AB0u;
        // 0x125ab4: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125AB8u;
    // 0x125ab8: 0x0  nop
    ctx->pc = 0x125ab8u;
    // NOP
    // 0x125abc: 0x0  nop
    ctx->pc = 0x125abcu;
    // NOP
    ctx->pc = 0x125ac0u;
}

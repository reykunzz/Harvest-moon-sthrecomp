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

// Function: sub_001A6140
// Address: 0x1a6140 - 0x1a64b0
void sub_001A6140_0x1a6140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6140_0x1a6140");
#endif

    switch (ctx->pc) {
        case 0x1a625cu: goto label_1a625c;
        case 0x1a62d8u: goto label_1a62d8;
        case 0x1a63dcu: goto label_1a63dc;
        case 0x1a642cu: goto label_1a642c;
        case 0x1a6444u: goto label_1a6444;
        case 0x1a6468u: goto label_1a6468;
        case 0x1a6490u: goto label_1a6490;
        default: break;
    }

    ctx->pc = 0x1a6140u;

    // 0x1a6140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a6140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a6144: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1a6144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1a6148: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a6148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a614c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a614cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a6150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a6150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a6154: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a6158: 0xa3a40068  sb          $a0, 0x68($sp)
    ctx->pc = 0x1a6158u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a615c: 0x838380b0  lb          $v1, -0x7F50($gp)
    ctx->pc = 0x1a615cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a6160: 0x83a20068  lb          $v0, 0x68($sp)
    ctx->pc = 0x1a6160u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a6164: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a6164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a6168: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a6168u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a616c: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a616cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a6170: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1a6170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a6174: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a6174u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a6178: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6178u;
    {
        const bool branch_taken_0x1a6178 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1a6178) {
            ctx->pc = 0x1A6188u;
            goto label_1a6188;
        }
    }
    ctx->pc = 0x1A6180u;
    // 0x1a6180: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a6180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a6184: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a6184u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
label_1a6188:
    // 0x1a6188: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a6188u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a618c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1a618cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a6190: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a6190u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a6194: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1a6194u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1a6198: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6198u;
    {
        const bool branch_taken_0x1a6198 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6198) {
            ctx->pc = 0x1A61A8u;
            goto label_1a61a8;
        }
    }
    ctx->pc = 0x1A61A0u;
    // 0x1a61a0: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1a61a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1a61a4: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a61a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
label_1a61a8:
    // 0x1a61a8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a61a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a61ac: 0x2453a380  addiu       $s3, $v0, -0x5C80
    ctx->pc = 0x1a61acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1a61b0: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a61b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a61b4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a61b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a61b8: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a61b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a61bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a61bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a61c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a61c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a61c4: 0x97828a7c  lhu         $v0, -0x7584($gp)
    ctx->pc = 0x1a61c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a61c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a61c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a61cc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a61ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a61d0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1a61d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1a61d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a61d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a61d8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a61d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a61dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a61dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a61e0: 0x2450a390  addiu       $s0, $v0, -0x5C70
    ctx->pc = 0x1a61e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x1a61e4: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a61e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
    // 0x1a61e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a61e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a61ec: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1A61ECu;
    {
        const bool branch_taken_0x1a61ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a61ec) {
            ctx->pc = 0x1A62D8u;
            goto label_1a62d8;
        }
    }
    ctx->pc = 0x1A61F4u;
    // 0x1a61f4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a61f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a61f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a61f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a61fc: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1a61fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1a6200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6204: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a6204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6208: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a6208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a620c: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a620cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a6210: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1a6210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a6214: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a6214u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a6218: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a6218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a621c: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1a621cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1a6220: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A6220u;
    {
        const bool branch_taken_0x1a6220 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6220) {
            ctx->pc = 0x1A6268u;
            goto label_1a6268;
        }
    }
    ctx->pc = 0x1A6228u;
    // 0x1a6228: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a6228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a622c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a622cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a6230: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1a6230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1a6234: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6238: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a6238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a623c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a623cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a6240: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1a6240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1a6244: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a6244u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6248: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1a6248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a624c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a624cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a6250: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a6250u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a6254: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6254u;
    {
        const bool branch_taken_0x1a6254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6254) {
            ctx->pc = 0x1A6268u;
            goto label_1a6268;
        }
    }
    ctx->pc = 0x1A625Cu;
label_1a625c:
    // 0x1a625c: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a625cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a6260: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a6260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a6264: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a6264u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
label_1a6268:
    // 0x1a6268: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a6268u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a626c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a626cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a6270: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a6270u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a6274: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a6274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a6278: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a6278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a627c: 0x97828a7c  lhu         $v0, -0x7584($gp)
    ctx->pc = 0x1a627cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a6280: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a6280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a6284: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a6284u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a6288: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a6288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a628c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a628cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a6290: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a6290u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6294: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a6294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a6298: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a6298u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a629c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1a629cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a62a0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a62a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a62a4: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x1a62a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a62a8: 0x8f828974  lw          $v0, -0x768C($gp)
    ctx->pc = 0x1a62a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
    // 0x1a62ac: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1a62acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a62b0: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A62B0u;
    {
        const bool branch_taken_0x1a62b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a62b0) {
            ctx->pc = 0x1A6328u;
            goto label_1a6328;
        }
    }
    ctx->pc = 0x1A62B8u;
    // 0x1a62b8: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a62b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a62bc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1a62bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a62c0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a62c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a62c4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1a62c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a62c8: 0x1020ffe4  beqz        $at, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1A62C8u;
    {
        const bool branch_taken_0x1a62c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a62c8) {
            ctx->pc = 0x1A625Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a625c;
        }
    }
    ctx->pc = 0x1A62D0u;
    // 0x1a62d0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A62D0u;
    {
        const bool branch_taken_0x1a62d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a62d0) {
            ctx->pc = 0x1A6328u;
            goto label_1a6328;
        }
    }
    ctx->pc = 0x1A62D8u;
label_1a62d8:
    // 0x1a62d8: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a62d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a62dc: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1a62dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a62e0: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1a62e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1a62e4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a62e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a62e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a62e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a62ec: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1a62ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1a62f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a62f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a62f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a62f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a62f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a62f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a62fc: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x1a62fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a6300: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A6300u;
    {
        const bool branch_taken_0x1a6300 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6300) {
            ctx->pc = 0x1A6328u;
            goto label_1a6328;
        }
    }
    ctx->pc = 0x1A6308u;
    // 0x1a6308: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a6308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a630c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a630cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a6310: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1a6310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1a6314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6318: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a6318u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a631c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1a631cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a6320: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a6320u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a6324: 0xa38280b0  sb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a6324u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934704), (uint8_t)GPR_U32(ctx, 2));
label_1a6328:
    // 0x1a6328: 0x240200f9  addiu       $v0, $zero, 0xF9
    ctx->pc = 0x1a6328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x1a632c: 0xa3a20050  sb          $v0, 0x50($sp)
    ctx->pc = 0x1a632cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a6330: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a6330u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a6334: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1a6334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a6338: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1a6338u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1a633c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a633cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a6340: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1a6340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1a6344: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1a6344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1a6348: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1a6348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a634c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1a634cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1a6350: 0x0  nop
    ctx->pc = 0x1a6350u;
    // NOP
    // 0x1a6354: 0x1010  mfhi        $v0
    ctx->pc = 0x1a6354u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a6358: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1a6358u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1a635c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a635cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6360: 0x24420011  addiu       $v0, $v0, 0x11
    ctx->pc = 0x1a6360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
    // 0x1a6364: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a6364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a6368: 0xa3a20051  sb          $v0, 0x51($sp)
    ctx->pc = 0x1a6368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a636c: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a636cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a6370: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1a6370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a6374: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1a6374u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1a6378: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a6378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a637c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1a637cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a6380: 0x0  nop
    ctx->pc = 0x1a6380u;
    // NOP
    // 0x1a6384: 0x0  nop
    ctx->pc = 0x1a6384u;
    // NOP
    // 0x1a6388: 0x1010  mfhi        $v0
    ctx->pc = 0x1a6388u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a638c: 0x24420011  addiu       $v0, $v0, 0x11
    ctx->pc = 0x1a638cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
    // 0x1a6390: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a6390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a6394: 0xa3a20052  sb          $v0, 0x52($sp)
    ctx->pc = 0x1a6394u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a6398: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a6398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a639c: 0xa3a20053  sb          $v0, 0x53($sp)
    ctx->pc = 0x1a639cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 83), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a63a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a63a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a63a4: 0xa3a20054  sb          $v0, 0x54($sp)
    ctx->pc = 0x1a63a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a63a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a63a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a63ac: 0xa3a20055  sb          $v0, 0x55($sp)
    ctx->pc = 0x1a63acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a63b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a63b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a63b4: 0xa3a20056  sb          $v0, 0x56($sp)
    ctx->pc = 0x1a63b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 86), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a63b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a63b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a63bc: 0xa3a20057  sb          $v0, 0x57($sp)
    ctx->pc = 0x1a63bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 87), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a63c0: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a63c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a63c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a63c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a63c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a63c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a63cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a63ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a63d0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1a63d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a63d4: 0xc0550a4  jal         func_154290
    ctx->pc = 0x1A63D4u;
    SET_GPR_U32(ctx, 31, 0x1A63DCu);
    ctx->pc = 0x154290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154290u, 0x1A63D4u, 0x1A63DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A63DCu;
label_1a63dc:
    // 0x1a63dc: 0x97828a80  lhu         $v0, -0x7580($gp)
    ctx->pc = 0x1a63dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
    // 0x1a63e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a63e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a63e4: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a63e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a63e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a63e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a63ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a63ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a63f0: 0x97828a7c  lhu         $v0, -0x7584($gp)
    ctx->pc = 0x1a63f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
    // 0x1a63f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a63f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a63f8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a63f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a63fc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a63fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a6400: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a6400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a6404: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a6404u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6408: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a6408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a640c: 0x838280b0  lb          $v0, -0x7F50($gp)
    ctx->pc = 0x1a640cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934704)));
    // 0x1a6410: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1a6410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a6414: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a6414u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a6418: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x1a6418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1a641c: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x1a641cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1a6420: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a6420u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a6424: 0xc055168  jal         func_1545A0
    ctx->pc = 0x1A6424u;
    SET_GPR_U32(ctx, 31, 0x1A642Cu);
    ctx->pc = 0x1545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1545A0u, 0x1A6424u, 0x1A642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A642Cu;
label_1a642c:
    // 0x1a642c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1a642cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a6430: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a6430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a6434: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a6434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a6438: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1a6438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a643c: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1A643Cu;
    SET_GPR_U32(ctx, 31, 0x1A6444u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A643Cu, 0x1A6444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6444u;
label_1a6444:
    // 0x1a6444: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1a6444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a6448: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a6448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1a644c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a644cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a6450: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1a6450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1a6454: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x1a6454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1a6458: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x1a6458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1a645c: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x1a645cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1a6460: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A6460u;
    SET_GPR_U32(ctx, 31, 0x1A6468u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A6460u, 0x1A6468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6468u;
label_1a6468:
    // 0x1a6468: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x1a6468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1a646c: 0xa3a20057  sb          $v0, 0x57($sp)
    ctx->pc = 0x1a646cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 87), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a6470: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a6470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a6474: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a6474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a6478: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a6478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a647c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a647cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a6480: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a6480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a6484: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1a6484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a6488: 0xc0550a4  jal         func_154290
    ctx->pc = 0x1A6488u;
    SET_GPR_U32(ctx, 31, 0x1A6490u);
    ctx->pc = 0x154290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154290u, 0x1A6488u, 0x1A6490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6490u;
label_1a6490:
    // 0x1a6490: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1a6490u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6494: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a6494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6498: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a6498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a649c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a649cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a64a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a64a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a64a4: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1a64a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a64a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A64A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A64A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A64B0u;
}

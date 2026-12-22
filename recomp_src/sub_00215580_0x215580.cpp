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

// Function: sub_00215580
// Address: 0x215580 - 0x215700
void sub_00215580_0x215580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215580_0x215580");
#endif

    switch (ctx->pc) {
        case 0x2156e4u: goto label_2156e4;
        default: break;
    }

    ctx->pc = 0x215580u;

    // 0x215580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x215580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x215584: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x215588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21558c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21558cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x215590: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x215590u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x215594: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x215594u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x215598: 0xa7a70038  sh          $a3, 0x38($sp)
    ctx->pc = 0x215598u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 7));
    // 0x21559c: 0xa7a80040  sh          $t0, 0x40($sp)
    ctx->pc = 0x21559cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 8));
    // 0x2155a0: 0xa7a90048  sh          $t1, 0x48($sp)
    ctx->pc = 0x2155a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 9));
    // 0x2155a4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2155a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2155a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2155a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2155ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2155acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2155b0: 0x87a20048  lh          $v0, 0x48($sp)
    ctx->pc = 0x2155b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2155b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2155b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2155b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2155b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2155bc: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x2155bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2155c0: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2155c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2155c4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2155c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2155c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2155c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2155cc: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x2155ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2155d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2155d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2155d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2155d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2155d8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2155d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2155dc: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2155dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2155e0: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2155e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2155e4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2155e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2155e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2155e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2155ec: 0x87a20048  lh          $v0, 0x48($sp)
    ctx->pc = 0x2155ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2155f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2155f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2155f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2155f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2155f8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2155f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2155fc: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2155fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x215600: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x215600u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215604: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x215604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215608: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215608u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21560c: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x21560cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x215610: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x215610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215614: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215614u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215618: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x215618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21561c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x21561cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x215620: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x215620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215624: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215624u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215628: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x215628u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21562c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21562cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x215630: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x215630u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x215634: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x215634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215638: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215638u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21563c: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x21563cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215640: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x215640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215644: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215644u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215648: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x215648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21564c: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x21564cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x215650: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x215650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215654: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x215658: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x215658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21565c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21565cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215660: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215660u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215664: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x215664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x215668: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x215668u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21566c: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x21566cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x215670: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x215670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215674: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215674u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x215678: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x215678u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21567c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21567cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215680: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x215680u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x215684: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x215684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x215688: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x215688u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21568c: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x21568cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x215690: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x215690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x215694: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215694u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x215698: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x215698u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21569c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21569cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2156a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2156a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2156a4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2156a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2156a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2156a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2156ac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2156acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2156b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2156b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2156b4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2156b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2156b8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2156b8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2156bc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2156bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2156c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2156c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2156c4: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2156c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2156c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2156c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2156cc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2156ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2156d0: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2156D0u;
    {
        const bool branch_taken_0x2156d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2156d0) {
            ctx->pc = 0x2156E4u;
            goto label_2156e4;
        }
    }
    ctx->pc = 0x2156D8u;
    // 0x2156d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2156d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2156dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2156DCu;
    {
        const bool branch_taken_0x2156dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2156dc) {
            ctx->pc = 0x2156E8u;
            goto label_2156e8;
        }
    }
    ctx->pc = 0x2156E4u;
label_2156e4:
    // 0x2156e4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x2156e4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2156e8:
    // 0x2156e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2156e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2156ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2156ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2156f0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2156f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2156f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2156F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2156F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2156FCu;
    // 0x2156fc: 0x0  nop
    ctx->pc = 0x2156fcu;
    // NOP
    ctx->pc = 0x215700u;
}

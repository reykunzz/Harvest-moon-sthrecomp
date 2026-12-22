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

// Function: sub_00140040
// Address: 0x140040 - 0x140680
void sub_00140040_0x140040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140040_0x140040");
#endif

    switch (ctx->pc) {
        case 0x1400ccu: goto label_1400cc;
        case 0x1400ecu: goto label_1400ec;
        case 0x1401b8u: goto label_1401b8;
        case 0x14020cu: goto label_14020c;
        case 0x1402b4u: goto label_1402b4;
        case 0x140400u: goto label_140400;
        case 0x140434u: goto label_140434;
        case 0x14047cu: goto label_14047c;
        case 0x140524u: goto label_140524;
        case 0x1405f8u: goto label_1405f8;
        default: break;
    }

    ctx->pc = 0x140040u;

    // 0x140040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x140040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x140044: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x140044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x140048: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x140048u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x14004c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14004cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140050: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140054: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140054u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140058: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14005c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14005cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140060: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140064: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x140064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140068: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x140068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x14006c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14006cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140070: 0x1483017d  bne         $a0, $v1, . + 4 + (0x17D << 2)
    ctx->pc = 0x140070u;
    {
        const bool branch_taken_0x140070 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140070) {
            ctx->pc = 0x140668u;
            goto label_140668;
        }
    }
    ctx->pc = 0x140078u;
    // 0x140078: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140078u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14007c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x14007cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140080: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x140080u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x140084: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140088: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14008c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14008cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140090: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x140090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140094: 0x30a42000  andi        $a0, $a1, 0x2000
    ctx->pc = 0x140094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8192);
    // 0x140098: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x140098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x14009c: 0x10830172  beq         $a0, $v1, . + 4 + (0x172 << 2)
    ctx->pc = 0x14009Cu;
    {
        const bool branch_taken_0x14009c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14009c) {
            ctx->pc = 0x140668u;
            goto label_140668;
        }
    }
    ctx->pc = 0x1400A4u;
    // 0x1400a4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1400a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1400a8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1400a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1400ac: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1400acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1400b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1400b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1400b4: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1400b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1400b8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1400b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1400bc: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x1400bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1400c0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1400c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1400c4: 0xc049060  jal         func_124180
    ctx->pc = 0x1400C4u;
    SET_GPR_U32(ctx, 31, 0x1400CCu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1400C4u, 0x1400CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400CCu;
label_1400cc:
    // 0x1400cc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1400ccu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1400d0: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x1400d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1400d4: 0x27a5002e  addiu       $a1, $sp, 0x2E
    ctx->pc = 0x1400d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x1400d8: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1400d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1400dc: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1400dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1400e0: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1400e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1400e4: 0xc0863fc  jal         func_218FF0
    ctx->pc = 0x1400E4u;
    SET_GPR_U32(ctx, 31, 0x1400ECu);
    ctx->pc = 0x218FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FF0u, 0x1400E4u, 0x1400ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400ECu;
label_1400ec:
    // 0x1400ec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1400ecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1400f0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1400f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1400f4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1400f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1400f8: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x1400f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1400fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1400fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140100: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x140100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140104: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x140104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x140108: 0x946300de  lhu         $v1, 0xDE($v1)
    ctx->pc = 0x140108u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 222)));
    // 0x14010c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x14010cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140110: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x140110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x140114: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x140114u;
    {
        const bool branch_taken_0x140114 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140114) {
            ctx->pc = 0x140134u;
            goto label_140134;
        }
    }
    ctx->pc = 0x14011Cu;
    // 0x14011c: 0x3c043fb3  lui         $a0, 0x3FB3
    ctx->pc = 0x14011cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16307 << 16));
    // 0x140120: 0x34833333  ori         $v1, $a0, 0x3333
    ctx->pc = 0x140120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x140124: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x140124u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x140128: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x140128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14012c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x14012cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x140130: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x140130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_140134:
    // 0x140134: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140134u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140138: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14013c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14013cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140140: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140144: 0x24664050  addiu       $a2, $v1, 0x4050
    ctx->pc = 0x140144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140148: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x140148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x14014c: 0x906300ec  lbu         $v1, 0xEC($v1)
    ctx->pc = 0x14014cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x140150: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x140150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140154: 0x30a40002  andi        $a0, $a1, 0x2
    ctx->pc = 0x140154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x140158: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x140158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14015c: 0x14830034  bne         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x14015Cu;
    {
        const bool branch_taken_0x14015c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14015c) {
            ctx->pc = 0x140230u;
            goto label_140230;
        }
    }
    ctx->pc = 0x140164u;
    // 0x140164: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140168: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14016c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14016cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140170: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140174: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140178: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x140178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14017c: 0x948300dc  lhu         $v1, 0xDC($a0)
    ctx->pc = 0x14017cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 220)));
    // 0x140180: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x140180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140184: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x140184u;
    {
        const bool branch_taken_0x140184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140184) {
            ctx->pc = 0x14020Cu;
            goto label_14020c;
        }
    }
    ctx->pc = 0x14018Cu;
    // 0x14018c: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x14018cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140190: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x140190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x140194: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140194u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140198: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14019c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14019cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1401a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1401a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1401a4: 0x946400da  lhu         $a0, 0xDA($v1)
    ctx->pc = 0x1401a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 218)));
    // 0x1401a8: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1401a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1401ac: 0x97a5002e  lhu         $a1, 0x2E($sp)
    ctx->pc = 0x1401acu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x1401b0: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x1401B0u;
    SET_GPR_U32(ctx, 31, 0x1401B8u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x1401B0u, 0x1401B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1401B8u;
label_1401b8:
    // 0x1401b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1401b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1401bc: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1401bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1401c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1401c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1401c4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1401c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1401c8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1401c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1401cc: 0x24654050  addiu       $a1, $v1, 0x4050
    ctx->pc = 0x1401ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1401d0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1401d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1401d4: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x1401d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x1401d8: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x1401d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x1401dc: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x1401dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x1401e0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1401e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1401e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1401e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1401e8: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1401e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1401ec: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1401ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1401f0: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1401f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1401f4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1401f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1401f8: 0x90a300ec  lbu         $v1, 0xEC($a1)
    ctx->pc = 0x1401f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 236)));
    // 0x1401fc: 0x34640020  ori         $a0, $v1, 0x20
    ctx->pc = 0x1401fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x140200: 0xa0a400ec  sb          $a0, 0xEC($a1)
    ctx->pc = 0x140200u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 236), (uint8_t)GPR_U32(ctx, 4));
    // 0x140204: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x140204u;
    {
        const bool branch_taken_0x140204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140204) {
            ctx->pc = 0x140230u;
            goto label_140230;
        }
    }
    ctx->pc = 0x14020Cu;
label_14020c:
    // 0x14020c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14020cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140210: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140214: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140214u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140218: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14021c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14021cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140220: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x140220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140224: 0x948300dc  lhu         $v1, 0xDC($a0)
    ctx->pc = 0x140224u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 220)));
    // 0x140228: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x140228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x14022c: 0xa48300dc  sh          $v1, 0xDC($a0)
    ctx->pc = 0x14022cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 220), (uint16_t)GPR_U32(ctx, 3));
label_140230:
    // 0x140230: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140230u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140234: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140238: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14023c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14023cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140240: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140244: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140248: 0x906300ec  lbu         $v1, 0xEC($v1)
    ctx->pc = 0x140248u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x14024c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14024cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140250: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x140250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x140254: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x140254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x140258: 0x14830040  bne         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x140258u;
    {
        const bool branch_taken_0x140258 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140258) {
            ctx->pc = 0x14035Cu;
            goto label_14035c;
        }
    }
    ctx->pc = 0x140260u;
    // 0x140260: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140260u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140264: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140268: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140268u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14026c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14026cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140270: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140274: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140278: 0x946300e4  lhu         $v1, 0xE4($v1)
    ctx->pc = 0x140278u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 228)));
    // 0x14027c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14027cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140280: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x140280u;
    {
        const bool branch_taken_0x140280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140280) {
            ctx->pc = 0x140310u;
            goto label_140310;
        }
    }
    ctx->pc = 0x140288u;
    // 0x140288: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x140288u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14028c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14028cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x140290: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x140290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x140294: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x140294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x140298: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x140298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14029c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14029cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1402a0: 0x944400de  lhu         $a0, 0xDE($v0)
    ctx->pc = 0x1402a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 222)));
    // 0x1402a4: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1402a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1402a8: 0x97a5002e  lhu         $a1, 0x2E($sp)
    ctx->pc = 0x1402a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x1402ac: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x1402ACu;
    SET_GPR_U32(ctx, 31, 0x1402B4u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x1402ACu, 0x1402B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1402B4u;
label_1402b4:
    // 0x1402b4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1402b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1402b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1402b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1402bc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1402bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1402c0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1402c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1402c4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1402c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1402c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1402c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1402cc: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x1402ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x1402d0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1402d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1402d4: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x1402d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x1402d8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1402d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1402dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1402dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1402e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1402e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1402e4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1402e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1402e8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1402e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1402ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1402ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1402f0: 0x946500e0  lhu         $a1, 0xE0($v1)
    ctx->pc = 0x1402f0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x1402f4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1402f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1402f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1402f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1402fc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1402fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140300: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140304: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140308: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14030c: 0xa46500e4  sh          $a1, 0xE4($v1)
    ctx->pc = 0x14030cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 228), (uint16_t)GPR_U32(ctx, 5));
label_140310:
    // 0x140310: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140310u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140314: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140318: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140318u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14031c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14031cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140320: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140324: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140328: 0x946300e4  lhu         $v1, 0xE4($v1)
    ctx->pc = 0x140328u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 228)));
    // 0x14032c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x14032cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x140330: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x140330u;
    {
        const bool branch_taken_0x140330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x140330) {
            ctx->pc = 0x14035Cu;
            goto label_14035c;
        }
    }
    ctx->pc = 0x140338u;
    // 0x140338: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140338u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14033c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14033cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140340: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140340u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140344: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140348: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14034c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14034cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140350: 0x948300e4  lhu         $v1, 0xE4($a0)
    ctx->pc = 0x140350u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x140354: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x140354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x140358: 0xa48300e4  sh          $v1, 0xE4($a0)
    ctx->pc = 0x140358u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 228), (uint16_t)GPR_U32(ctx, 3));
label_14035c:
    // 0x14035c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14035cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140360: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140364: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140364u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140368: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14036c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14036cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140370: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140374: 0x906300ec  lbu         $v1, 0xEC($v1)
    ctx->pc = 0x140374u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x140378: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14037c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x14037cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x140380: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x140380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x140384: 0x14830046  bne         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x140384u;
    {
        const bool branch_taken_0x140384 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x140384) {
            ctx->pc = 0x1404A0u;
            goto label_1404a0;
        }
    }
    ctx->pc = 0x14038Cu;
    // 0x14038c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14038cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140390: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140394: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140394u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140398: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14039c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14039cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1403a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1403a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1403a4: 0x946300e4  lhu         $v1, 0xE4($v1)
    ctx->pc = 0x1403a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 228)));
    // 0x1403a8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1403a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1403ac: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1403acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1403b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1403b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1403b4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1403b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1403b8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1403b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1403bc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1403bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1403c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1403c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1403c4: 0x946300e2  lhu         $v1, 0xE2($v1)
    ctx->pc = 0x1403c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 226)));
    // 0x1403c8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1403c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1403cc: 0x14a3002b  bne         $a1, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1403CCu;
    {
        const bool branch_taken_0x1403cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1403cc) {
            ctx->pc = 0x14047Cu;
            goto label_14047c;
        }
    }
    ctx->pc = 0x1403D4u;
    // 0x1403d4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1403d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1403d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1403d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1403dc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1403dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1403e0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1403e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1403e4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1403e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1403e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1403e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1403ec: 0x944200e0  lhu         $v0, 0xE0($v0)
    ctx->pc = 0x1403ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 224)));
    // 0x1403f0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1403f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1403f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1403f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1403f8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1403F8u;
    SET_GPR_U32(ctx, 31, 0x140400u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1403F8u, 0x140400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140400u;
label_140400:
    // 0x140400: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x140400u;
    {
        const bool branch_taken_0x140400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140400) {
            ctx->pc = 0x1404A0u;
            goto label_1404a0;
        }
    }
    ctx->pc = 0x140408u;
    // 0x140408: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x140408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14040c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14040cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x140410: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x140410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x140414: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x140414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x140418: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x140418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x14041c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14041cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140420: 0x944400de  lhu         $a0, 0xDE($v0)
    ctx->pc = 0x140420u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 222)));
    // 0x140424: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x140424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x140428: 0x97a5002e  lhu         $a1, 0x2E($sp)
    ctx->pc = 0x140428u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x14042c: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x14042Cu;
    SET_GPR_U32(ctx, 31, 0x140434u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x14042Cu, 0x140434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140434u;
label_140434:
    // 0x140434: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140434u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140438: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14043c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14043cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140440: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140444: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140448: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14044c: 0xa46000e4  sh          $zero, 0xE4($v1)
    ctx->pc = 0x14044cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 228), (uint16_t)GPR_U32(ctx, 0));
    // 0x140450: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140450u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140454: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140458: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140458u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14045c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14045cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140460: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140464: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x140464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140468: 0x908300ec  lbu         $v1, 0xEC($a0)
    ctx->pc = 0x140468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x14046c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x14046cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x140470: 0xa08300ec  sb          $v1, 0xEC($a0)
    ctx->pc = 0x140470u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 236), (uint8_t)GPR_U32(ctx, 3));
    // 0x140474: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x140474u;
    {
        const bool branch_taken_0x140474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140474) {
            ctx->pc = 0x1404A0u;
            goto label_1404a0;
        }
    }
    ctx->pc = 0x14047Cu;
label_14047c:
    // 0x14047c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x14047cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140480: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140484: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140484u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140488: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14048c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14048cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140490: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x140490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140494: 0x948300e4  lhu         $v1, 0xE4($a0)
    ctx->pc = 0x140494u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x140498: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x140498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14049c: 0xa48300e4  sh          $v1, 0xE4($a0)
    ctx->pc = 0x14049cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 228), (uint16_t)GPR_U32(ctx, 3));
label_1404a0:
    // 0x1404a0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1404a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1404a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1404a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1404a8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1404a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1404ac: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1404acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1404b0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1404b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1404b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1404b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1404b8: 0x906300ec  lbu         $v1, 0xEC($v1)
    ctx->pc = 0x1404b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x1404bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1404bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1404c0: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x1404c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1404c4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1404c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1404c8: 0x14830067  bne         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1404C8u;
    {
        const bool branch_taken_0x1404c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1404c8) {
            ctx->pc = 0x140668u;
            goto label_140668;
        }
    }
    ctx->pc = 0x1404D0u;
    // 0x1404d0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1404d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1404d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1404d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1404d8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1404d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1404dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1404dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1404e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1404e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1404e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1404e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1404e8: 0x946300dc  lhu         $v1, 0xDC($v1)
    ctx->pc = 0x1404e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 220)));
    // 0x1404ec: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1404ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1404f0: 0x1480004a  bnez        $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1404F0u;
    {
        const bool branch_taken_0x1404f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1404f0) {
            ctx->pc = 0x14061Cu;
            goto label_14061c;
        }
    }
    ctx->pc = 0x1404F8u;
    // 0x1404f8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1404f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1404fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1404fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140500: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x140500u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140504: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x140504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x140508: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x140508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x14050c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14050cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x140510: 0x946400da  lhu         $a0, 0xDA($v1)
    ctx->pc = 0x140510u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 218)));
    // 0x140514: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x140514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x140518: 0x97a5002e  lhu         $a1, 0x2E($sp)
    ctx->pc = 0x140518u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x14051c: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x14051Cu;
    SET_GPR_U32(ctx, 31, 0x140524u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x14051Cu, 0x140524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140524u;
label_140524:
    // 0x140524: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x140524u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x140528: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14052c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14052cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140530: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x140530u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140534: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x140534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x140538: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x140538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x14053c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x14053cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x140540: 0x90a300ec  lbu         $v1, 0xEC($a1)
    ctx->pc = 0x140540u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 236)));
    // 0x140544: 0x34640020  ori         $a0, $v1, 0x20
    ctx->pc = 0x140544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x140548: 0xa0a400ec  sb          $a0, 0xEC($a1)
    ctx->pc = 0x140548u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 236), (uint8_t)GPR_U32(ctx, 4));
    // 0x14054c: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x14054cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140550: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x140550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x140554: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140554u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140558: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x140558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x14055c: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x14055cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x140560: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140564: 0x946600ea  lhu         $a2, 0xEA($v1)
    ctx->pc = 0x140564u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 234)));
    // 0x140568: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x140568u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14056c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x14056cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x140570: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x140570u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140574: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140578: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x14057c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14057cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140580: 0xa48600dc  sh          $a2, 0xDC($a0)
    ctx->pc = 0x140580u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 220), (uint16_t)GPR_U32(ctx, 6));
    // 0x140584: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x140584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140588: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x140588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14058c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14058cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140590: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x140590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x140594: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x140594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x140598: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x140598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14059c: 0x948300e8  lhu         $v1, 0xE8($a0)
    ctx->pc = 0x14059cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x1405a0: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x1405a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1405a4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1405a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1405a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1405a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1405ac: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1405acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1405b0: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1405b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1405b4: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1405b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1405b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1405b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1405bc: 0x946300e6  lhu         $v1, 0xE6($v1)
    ctx->pc = 0x1405bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 230)));
    // 0x1405c0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1405c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1405c4: 0x14c4000c  bne         $a2, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1405C4u;
    {
        const bool branch_taken_0x1405c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x1405c4) {
            ctx->pc = 0x1405F8u;
            goto label_1405f8;
        }
    }
    ctx->pc = 0x1405CCu;
    // 0x1405cc: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1405ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1405d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1405d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1405d4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1405d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1405d8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1405d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1405dc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1405dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1405e0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1405e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1405e4: 0x90a300ec  lbu         $v1, 0xEC($a1)
    ctx->pc = 0x1405e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 236)));
    // 0x1405e8: 0x306400fe  andi        $a0, $v1, 0xFE
    ctx->pc = 0x1405e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x1405ec: 0xa0a400ec  sb          $a0, 0xEC($a1)
    ctx->pc = 0x1405ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 236), (uint8_t)GPR_U32(ctx, 4));
    // 0x1405f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1405F0u;
    {
        const bool branch_taken_0x1405f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1405f0) {
            ctx->pc = 0x14061Cu;
            goto label_14061c;
        }
    }
    ctx->pc = 0x1405F8u;
label_1405f8:
    // 0x1405f8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x1405f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1405fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1405fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x140600: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x140600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140604: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x140604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x140608: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x140608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x14060c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x14060cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x140610: 0x948300e8  lhu         $v1, 0xE8($a0)
    ctx->pc = 0x140610u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x140614: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x140614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x140618: 0xa48300e8  sh          $v1, 0xE8($a0)
    ctx->pc = 0x140618u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 232), (uint16_t)GPR_U32(ctx, 3));
label_14061c:
    // 0x14061c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x14061cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140620: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x140620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x140624: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x140624u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140628: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x140628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x14062c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x14062cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x140630: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x140630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x140634: 0x946300dc  lhu         $v1, 0xDC($v1)
    ctx->pc = 0x140634u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 220)));
    // 0x140638: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x140638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14063c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x14063Cu;
    {
        const bool branch_taken_0x14063c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14063c) {
            ctx->pc = 0x140668u;
            goto label_140668;
        }
    }
    ctx->pc = 0x140644u;
    // 0x140644: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x140644u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x140648: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x140648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14064c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x14064cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x140650: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x140650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x140654: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x140654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x140658: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x140658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14065c: 0x948300dc  lhu         $v1, 0xDC($a0)
    ctx->pc = 0x14065cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 220)));
    // 0x140660: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x140660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x140664: 0xa48300dc  sh          $v1, 0xDC($a0)
    ctx->pc = 0x140664u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 220), (uint16_t)GPR_U32(ctx, 3));
label_140668:
    // 0x140668: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x140668u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14066c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x14066cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x140670: 0x3e00008  jr          $ra
    ctx->pc = 0x140670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140678u;
    // 0x140678: 0x0  nop
    ctx->pc = 0x140678u;
    // NOP
    // 0x14067c: 0x0  nop
    ctx->pc = 0x14067cu;
    // NOP
    ctx->pc = 0x140680u;
}

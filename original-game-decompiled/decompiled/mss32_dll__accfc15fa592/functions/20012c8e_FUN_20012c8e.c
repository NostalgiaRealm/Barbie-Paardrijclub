
/* ==== FUN_20012c8e @ 20012c8e ==== 
 * signature: uint __fastcall FUN_20012c8e(int param_1, uint param_2, undefined4 param_3)
 * body: 20012c8e-20012c8f
 */

uint __fastcall FUN_20012c8e(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 & 0xf;
  uVar1 = param_2 & 0xf0;
  if (uVar1 == 0xb0) {
    switch(param_3) {
    case 0:
      return *(uint *)(param_1 + 0x240 + uVar2 * 4);
    case 1:
      return *(uint *)(param_1 + 0x300 + uVar2 * 4);
    default:
      return 0xffffffff;
    case 7:
      return *(uint *)(param_1 + 0x340 + uVar2 * 4);
    case 10:
      return *(uint *)(param_1 + 0x380 + uVar2 * 4);
    case 0xb:
      return *(uint *)(param_1 + 0x3c0 + uVar2 * 4);
    case 0x20:
      return *(uint *)(param_1 + 0x200 + uVar2 * 4);
    case 0x40:
      return *(uint *)(param_1 + 0x400 + uVar2 * 4);
    case 0x5b:
      return *(uint *)(param_1 + 0x440 + uVar2 * 4);
    case 0x5d:
      return *(uint *)(param_1 + 0x480 + uVar2 * 4);
    case 100:
      return *(uint *)(param_1 + 0x500 + uVar2 * 4);
    case 0x65:
      return *(uint *)(param_1 + 0x540 + uVar2 * 4);
    case 0x6a:
      return *(uint *)(param_1 + 0x4c0 + uVar2 * 4);
    case 0x6b:
      return *(uint *)(param_1 + 0x140 + uVar2 * 4);
    case 0x6e:
      return *(uint *)(param_1 + 0xc0 + uVar2 * 4);
    case 0x6f:
      return *(uint *)(param_1 + 0x100 + uVar2 * 4);
    case 0x70:
      return *(uint *)(param_1 + 0x180 + uVar2 * 4);
    case 0x72:
      return *(uint *)(param_1 + 0x1c0 + uVar2 * 4);
    case 0x73:
      return *(uint *)(param_1 + 0x280 + uVar2 * 4);
    case 0x77:
      return *(uint *)(param_1 + 0x2c0 + uVar2 * 4);
    }
  }
  if (uVar1 != 0xc0) {
    if (uVar1 != 0xe0) {
      return 0xffffffff;
    }
    return *(int *)(param_1 + 0x80 + uVar2 * 4) << 7 | *(uint *)(param_1 + 0x40 + uVar2 * 4);
  }
  return *(uint *)(param_1 + uVar2 * 4);
}



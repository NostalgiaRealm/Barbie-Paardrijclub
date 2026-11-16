
/* ==== FUN_baaa82f0 @ baaa82f0 ==== 
 * signature: undefined __cdecl FUN_baaa82f0(uint param_1, uint param_2, int param_3, int * param_4, undefined4 * param_5)
 * body: baaa82f0-baaa862e
 */

void __cdecl FUN_baaa82f0(uint param_1,uint param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  
  if (param_4 != (int *)0x0) {
    param_4[0xd] = 0;
    param_4[0xe] = 0;
  }
  if ((((param_2 & 0x20000000) != 0) || ((param_1 & 0x20000000) != 0)) &&
     ((*(uint *)(param_3 + 0x14) & 0x400) != 0)) {
    if (((param_2 & 0x20000000) != 0) && ((param_1 & 0x10000000) != 0)) {
      *param_4 = *(int *)(param_3 + 0x5f4) + 4;
      param_4[1] = *(int *)(param_3 + 0x5f4) + 0x10;
      param_4[2] = *(int *)(param_3 + 0x5f4) + 0xc;
      param_4[3] = *(int *)(param_3 + 0x5f4) + 0x14;
      param_4[4] = *(int *)(param_3 + 0x5f8) + 4;
      param_4[5] = *(int *)(param_3 + 0x5f8) + 0x10;
      param_4[6] = *(int *)(param_3 + 0x5f8) + 0xc;
      param_4[7] = *(int *)(param_3 + 0x5f8) + 0x14;
      param_4[8] = *(int *)(param_3 + 0x5fc) + 4;
      param_4[9] = *(int *)(param_3 + 0x5fc) + 0x10;
      param_4[10] = *(int *)(param_3 + 0x5fc) + 0xc;
      iVar1 = *(int *)(param_3 + 0x5fc);
      param_4[0xc] = 0;
      param_4[0xb] = iVar1 + 0x14;
      return;
    }
    *param_5 = 1;
  }
  if (((*(uint *)(param_3 + 0x10) & 0x80000000) == 0) &&
     (((param_2 & 0x800) != 0 || ((param_1 & 0x800) != 0)))) {
    *param_5 = 1;
  }
  if ((((param_2 & 0x4000) == 0) || ((param_1 & 0x4000) == 0)) &&
     ((*(uint *)(param_3 + 0x10) & 0x80000000) != 0)) {
    if (((param_2 & 0x800) != 0) && ((param_1 & 0x4000) != 0)) {
      *param_4 = param_3 + 0xb8;
      param_4[1] = param_3 + 0xc0;
      param_4[2] = param_3 + 0xbc;
      param_4[3] = param_3 + 0xc4;
      param_4[4] = param_3 + 0x23c;
      param_4[5] = param_3 + 0x244;
      param_4[6] = param_3 + 0x240;
      param_4[7] = param_3 + 0x248;
      param_4[8] = param_3 + 0x52c;
      param_4[9] = param_3 + 0x534;
      param_4[10] = param_3 + 0x530;
      param_4[0xb] = param_3 + 0x538;
      param_4[0xc] = 1;
      return;
    }
    if (((param_2 & 0x4000) != 0) && ((param_1 & 0x800) != 0)) {
      *param_4 = param_3 + 0xe4;
      param_4[1] = param_3 + 0xec;
      param_4[2] = param_3 + 0xe8;
      param_4[3] = param_3 + 0xf0;
      param_4[4] = param_3 + 0x268;
      param_4[5] = param_3 + 0x270;
      param_4[6] = param_3 + 0x26c;
      param_4[7] = param_3 + 0x274;
      param_4[8] = param_3 + 0x558;
      param_4[9] = param_3 + 0x560;
      param_4[10] = param_3 + 0x55c;
      param_4[0xb] = param_3 + 0x564;
      param_4[0xc] = 1;
      return;
    }
    if (((param_2 & 0x800) != 0) && ((param_1 & 0x800) != 0)) {
      *param_4 = param_3 + 0x110;
      param_4[1] = param_3 + 0x118;
      param_4[2] = param_3 + 0x114;
      param_4[3] = param_3 + 0x11c;
      param_4[4] = param_3 + 0x294;
      param_4[5] = param_3 + 0x29c;
      param_4[6] = param_3 + 0x298;
      param_4[7] = param_3 + 0x2a0;
      param_4[8] = param_3 + 0x584;
      param_4[9] = param_3 + 0x58c;
      param_4[10] = param_3 + 0x588;
      param_4[0xb] = param_3 + 0x590;
      param_4[0xc] = 1;
      return;
    }
  }
  else {
    *param_4 = param_3 + 0x10;
    param_4[1] = param_3 + 0x1c;
    param_4[2] = param_3 + 0x18;
    param_4[3] = param_3 + 0x70;
    param_4[4] = param_3 + 0x194;
    param_4[5] = param_3 + 0x1a0;
    param_4[6] = param_3 + 0x19c;
    param_4[7] = param_3 + 500;
    param_4[8] = param_3 + 0x484;
    param_4[9] = param_3 + 0x490;
    param_4[10] = param_3 + 0x48c;
    param_4[0xc] = 0;
    param_4[0xb] = param_3 + 0x4e4;
  }
  return;
}



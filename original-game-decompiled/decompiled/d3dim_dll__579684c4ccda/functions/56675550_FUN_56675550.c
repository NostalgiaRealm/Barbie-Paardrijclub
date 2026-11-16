
/* ==== FUN_56675550 @ 56675550 ==== 
 * signature: int __cdecl FUN_56675550(int param_1, int param_2, float * param_3, int param_4)
 * body: 56675550-566757f7
 */

int __cdecl FUN_56675550(int param_1,int param_2,float *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = **(int **)(param_1 + 0x54c);
  iVar1 = *(int *)(iVar3 + 0x5c);
  iVar6 = *(int *)(*(int *)(iVar3 + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar6 + 4) + 0x20) == 0) &&
     ((iVar2 = *(int *)(iVar3 + 0x2c), iVar2 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar6 + 0x1c) & 0x10000000) == 0) {
      if ((iVar2 == 0) || ((*(uint *)(*(int *)(iVar2 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = -0x7789fe3e;
      }
    }
    else {
      iVar6 = -0x7789fe3e;
    }
  }
  else {
    iVar6 = -0x7789fe52;
  }
  if (iVar6 != 0) {
    return iVar6;
  }
  *(int *)(iVar3 + 0x108) = *(int *)(iVar3 + 0x108) + param_4;
  iVar6 = 0;
  if (((*(uint *)(param_1 + 0x9da) & 4) == 0) || (param_2 != 3)) {
    uVar5 = param_4 + 0x10;
    if (*(uint *)(param_1 + 0xa1c) < uVar5) {
      if (*(int *)(param_1 + 0xa14) != 0) {
        FUN_5666d3a0(*(int *)(param_1 + 0xa14));
      }
      if (*(int *)(param_1 + 0xa18) != 0) {
        FUN_5666d3a0(*(int *)(param_1 + 0xa18));
      }
      *(uint *)(param_1 + 0xa1c) = uVar5;
      iVar2 = FUN_5666d310((int *)(param_1 + 0xa14),uVar5 * 0x20);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0xa1c) = 0;
        LeaveCriticalSection(DAT_56687464);
        return -0x7ff8fff2;
      }
      iVar2 = FUN_5666d310((int *)(param_1 + 0xa18),*(int *)(param_1 + 0xa1c) << 4);
      if (iVar2 != 0) {
        FUN_5666d3a0(*(int *)(param_1 + 0xa14));
        *(undefined4 *)(param_1 + 0xa1c) = 0;
        LeaveCriticalSection(DAT_56687464);
        return -0x7ff8fff2;
      }
    }
    *(undefined4 *)(iVar1 + 0x1cc) = 0x20;
    *(undefined4 *)(iVar1 + 0x1d4) = 0x20;
    *(float **)(iVar1 + 0x1c8) = param_3;
    *(undefined4 *)(iVar1 + 0x1d0) = *(undefined4 *)(param_1 + 0xa14);
    *(undefined4 *)(iVar1 + 0x1d8) = *(undefined4 *)(param_1 + 0xa18);
    if (param_2 == 3) {
      uVar5 = FUN_56679540(param_1,param_3,param_4,iVar1 + 0x1c4);
    }
    else {
      uVar5 = D3DHELTrans_TransformClipped(iVar3);
    }
    uVar4 = *(uint *)(iVar1 + 0x1e4) | *(uint *)(iVar3 + 0xf0);
    *(uint *)(iVar3 + 0xf0) = uVar4;
    *(uint *)(iVar3 + 0xf0) = (*(int *)(iVar1 + 0x1e0) << 0xc | 0xff000fffU) & uVar4;
    if (uVar5 != 0) {
      return 0;
    }
    local_c = 0x20;
    local_4 = 0x20;
    local_10 = *(undefined4 *)(iVar1 + 0x1c8);
    local_8 = *(undefined4 *)(iVar1 + 0x1d0);
    if (param_2 == 1) {
      iVar1 = *(int *)(param_1 + 0x28);
      if (*(int *)(iVar1 + 0x70) != 0) {
        iVar6 = FUN_5666bd40(iVar1);
        if (iVar6 != 0) {
          return iVar6;
        }
        *(undefined4 *)(iVar1 + 0x70) = 0;
      }
      iVar3 = D3DHEL_ApplyLight(*(undefined4 *)(iVar3 + 0x5c),param_4,local_14);
      iVar6 = 0;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    else if ((param_2 == 2) && (*(int *)(*(int *)(iVar3 + 0x5c) + 0x284) != 0)) {
      iVar6 = D3DHEL_ApplyFog(*(int *)(iVar3 + 0x5c) + 0x218,param_4,local_14);
    }
  }
  else if ((*(uint *)(param_1 + 0x9da) & 8) == 0) {
    FUN_56666100(iVar1 + 0x1c4,param_3,param_4);
    return 0;
  }
  return iVar6;
}



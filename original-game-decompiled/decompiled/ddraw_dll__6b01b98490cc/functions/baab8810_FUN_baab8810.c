
/* ==== FUN_baab8810 @ baab8810 ==== 
 * signature: undefined4 __cdecl FUN_baab8810(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, int param_7)
 * body: baab8810-baab89d7
 */

undefined4 __cdecl
FUN_baab8810(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_7 == 0) {
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar3 = *(uint *)(param_1 + 0x1c);
    if ((param_6 & 0x80000) == 0) {
      if ((param_6 & 0x100000) == 0) {
        iVar1 = *(int *)(param_1 + 0x94);
        iVar4 = *(int *)(param_1 + 0x98);
      }
      else {
        iVar1 = *(int *)(param_1 + 0xa4);
        iVar4 = *(int *)(param_1 + 0xa8);
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x9c);
      iVar4 = *(int *)(param_1 + 0xa0);
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x194);
    uVar3 = *(uint *)(param_1 + 0x1a0);
    if ((param_6 & 0x80000) == 0) {
      if ((param_6 & 0x100000) == 0) {
        iVar1 = *(int *)(param_1 + 0x218);
        iVar4 = *(int *)(param_1 + 0x21c);
      }
      else {
        iVar1 = *(int *)(param_1 + 0x228);
        iVar4 = *(int *)(param_1 + 0x22c);
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x220);
      iVar4 = *(int *)(param_1 + 0x224);
    }
  }
  if (param_3 * 1000 <= iVar1 * param_5 && iVar1 * param_5 + param_3 * -1000 != 0) {
    return 0x80070057;
  }
  if ((iVar4 != 0) && (iVar4 * param_5 < param_3 * 1000)) {
    return 0x80070057;
  }
  if ((param_4 == param_2) && (param_5 == param_3)) {
    return 0;
  }
  if ((uVar2 & 0x4000) == 0) {
    return 0x88760136;
  }
  if (param_4 != param_2) {
    if (param_2 < param_4) {
      if ((uVar3 & 0x200000) == 0) {
        if (param_4 % param_2 != 0) {
          return 0x88760136;
        }
        if ((uVar3 & 0x400000) == 0) {
          return 0x88760136;
        }
      }
    }
    else if ((uVar3 & 0x2000000) == 0) {
      if (param_2 % param_4 != 0) {
        return 0x88760136;
      }
      if ((uVar3 & 0x4000000) == 0) {
        return 0x88760136;
      }
    }
  }
  if (param_5 != param_3) {
    if (param_3 < param_5) {
      if ((uVar3 & 0x80000) == 0) {
        if (param_5 % param_3 != 0) {
          return 0x88760136;
        }
        if ((uVar3 & 0x100000) == 0) {
          return 0x88760136;
        }
      }
    }
    else if ((uVar3 & 0x800000) == 0) {
      if (param_3 % param_5 != 0) {
        return 0x88760136;
      }
      if ((uVar3 & 0x1000000) == 0) {
        return 0x88760136;
      }
    }
  }
  return 0;
}



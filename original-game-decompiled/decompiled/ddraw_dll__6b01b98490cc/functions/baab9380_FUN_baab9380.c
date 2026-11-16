
/* ==== FUN_baab9380 @ baab9380 ==== 
 * signature: undefined4 __cdecl FUN_baab9380(int param_1, uint * param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: baab9380-baab95ad
 */

undefined4 __cdecl
FUN_baab9380(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  uint local_4;
  
  uVar6 = *param_2;
  piVar1 = *(int **)(param_3 + 4);
  if (param_7 == 0) {
    local_4 = *(uint *)(param_1 + 0x10);
    uVar5 = *(uint *)(param_1 + 0x18);
  }
  else {
    local_4 = *(uint *)(param_1 + 0x194);
    uVar5 = *(uint *)(param_1 + 0x19c);
  }
  if ((uVar6 & 0x100000) != 0) {
    cVar4 = FUN_baac11d0(param_3);
    if (CONCAT31(extraout_var,cVar4) == 0) {
      return 0x80070057;
    }
    if (CONCAT31(extraout_var,cVar4) == 1) {
      *(uint *)(piVar1[1] + 4) = *(uint *)(piVar1[1] + 4) | 8;
    }
  }
  if ((uVar6 & 0x200000) != 0) {
    if ((uVar6 & 0x800000) == 0) {
      if ((*(uint *)(param_1 + 0x14) & 0x20) == 0) {
        return 0x80070057;
      }
    }
    else if ((*(uint *)(param_1 + 0x14) & 0x10) == 0) {
      return 0x80070057;
    }
    if (((piVar1[8] & 0x8000000U) == 0) || (*(int *)(*piVar1 + 0x2c) == 0)) {
      if ((*(uint *)(param_1 + 0x14) & 0x2000) == 0) {
        return 0x80070057;
      }
    }
    else if ((uVar6 & 0x100000) == 0) {
      return 0x80070057;
    }
  }
  if ((uVar6 & 0x2800) != 0) {
    if ((local_4 & 0x400000) == 0) {
      return 0x887600dc;
    }
    if ((uVar6 & 0x2000) != 0) {
      if ((uVar5 & 0x2000) == 0) {
        return 0x887600dc;
      }
      uVar2 = *(undefined4 *)(param_6 + 0x2c);
      *(undefined4 *)(param_5 + 0x58) = *(undefined4 *)(param_6 + 0x28);
      *(undefined4 *)(param_5 + 0x5c) = uVar2;
    }
    if ((uVar6 & 0x800) != 0) {
      if ((uVar5 & 0x10) == 0) {
        return 0x887600dc;
      }
      uVar2 = *(undefined4 *)(param_6 + 0x24);
      *(undefined4 *)(param_5 + 0x50) = *(undefined4 *)(param_6 + 0x20);
      *(undefined4 *)(param_5 + 0x54) = uVar2;
    }
  }
  if ((uVar6 & 0x1000) != 0) {
    if ((uVar6 & 0x2000) != 0) {
      return 0x80070057;
    }
    if ((piVar1[7] & 0x400U) == 0) {
      return 0x80070057;
    }
    iVar3 = piVar1[0x14];
    *(int *)(param_5 + 0x58) = piVar1[0x13];
    *(int *)(param_5 + 0x5c) = iVar3;
    uVar6 = uVar6 & 0xffffefff | 0x2000;
  }
  if ((uVar6 & 0x400) != 0) {
    if ((uVar6 & 0x800) != 0) {
      return 0x80070057;
    }
    if ((*(uint *)(param_4 + 0x1c) & 0x100) == 0) {
      return 0x80070057;
    }
    uVar2 = *(undefined4 *)(param_4 + 0x58);
    *(undefined4 *)(param_5 + 0x50) = *(undefined4 *)(param_4 + 0x54);
    *(undefined4 *)(param_5 + 0x54) = uVar2;
    uVar6 = uVar6 & 0xfffffbff | 0x800;
  }
  *param_2 = uVar6;
  return 0;
}



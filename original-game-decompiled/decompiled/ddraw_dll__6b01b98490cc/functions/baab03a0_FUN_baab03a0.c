
/* ==== FUN_baab03a0 @ baab03a0 ==== 
 * signature: undefined4 __cdecl FUN_baab03a0(int param_1)
 * body: baab03a0-baab0472
 */

undefined4 __cdecl FUN_baab03a0(int param_1)

{
  uint uVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (((*(uint *)(param_1 + 0x68) & 8) != 0) && ((*(uint *)(param_1 + 0x68) & 0x10) == 0)) {
    if (((uVar1 & 2) == 0) || ((uVar1 & 4) == 0)) {
      if ((uVar1 & 0x20000) == 0) {
        return 0;
      }
    }
    else if ((uVar1 & 0x20000) == 0) {
      bVar2 = FUN_baaadfa0(*(uint *)(param_1 + 8),&local_4);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        return 0x80070057;
      }
      bVar2 = FUN_baaadfa0(*(uint *)(param_1 + 0xc),&local_8);
      if (CONCAT31(extraout_var_00,bVar2) != 0) {
        if (local_4 <= local_8) {
          local_8 = local_4;
        }
        *(int *)(param_1 + 0x18) = local_8 + 1;
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x20000;
        return 0;
      }
      return 0x80070057;
    }
    if (((uVar1 & 4) == 0) && ((uVar1 & 2) == 0)) {
      if (*(int *)(param_1 + 0x18) == 0) {
        return 0x80070057;
      }
      iVar3 = 1 << ((char)*(int *)(param_1 + 0x18) - 1U & 0x1f);
      *(int *)(param_1 + 8) = iVar3;
      *(int *)(param_1 + 0xc) = iVar3;
      *(uint *)(param_1 + 4) = uVar1 | 6;
    }
  }
  return 0;
}



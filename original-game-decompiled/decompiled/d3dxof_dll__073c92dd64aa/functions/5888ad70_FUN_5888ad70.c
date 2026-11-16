
/* ==== FUN_5888ad70 @ 5888ad70 ==== 
 * signature: undefined4 __cdecl FUN_5888ad70(int param_1, undefined4 * param_2, uint param_3)
 * body: 5888ad70-5888aee9
 */

undefined4 __cdecl FUN_5888ad70(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  HANDLE pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x20);
  pvVar3 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 1) {
    FUN_5888b8e0(pvVar3,param_1);
    if (**(int **)(param_1 + 0x28) == 0) {
      if (param_3 != 0) {
        do {
          (**(code **)(*(int *)(param_1 + 0x28) + 0x14))();
          param_3 = param_3 - 1;
        } while (param_3 != 0);
        return 0;
      }
    }
    else if (param_3 != 0) {
      do {
        puVar1 = param_2 + 1;
        uVar4 = *param_2;
        param_2 = param_2 + 2;
        (**(code **)(*(int *)(param_1 + 0x28) + 0x14))(*(int *)(param_1 + 0x28),uVar4,*puVar1);
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      return 0;
    }
  }
  else if (iVar5 == 2) {
    if (param_3 != 0) {
      if (1 < param_3) {
        iVar5 = param_3 - 1;
        do {
          FUN_58885870(pvVar3,&DAT_58898254);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (iVar2 == 4) {
        FUN_58885870(pvVar3,&DAT_58898254);
        return 0;
      }
      FUN_58885870(pvVar3,&DAT_58898254);
      return 0;
    }
  }
  else if (iVar5 == 3) {
    return 7;
  }
  return 0;
}



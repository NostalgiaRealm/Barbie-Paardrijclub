
/* ==== FUN_5888aca0 @ 5888aca0 ==== 
 * signature: undefined4 __cdecl FUN_5888aca0(int param_1, undefined4 * param_2, uint param_3)
 * body: 5888aca0-5888ad65
 */

undefined4 __cdecl FUN_5888aca0(int param_1,undefined4 *param_2,uint param_3)

{
  HANDLE pvVar1;
  undefined4 uVar2;
  int iVar3;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 1) {
    FUN_5888b7f0(pvVar1,param_1);
    if (param_3 != 0) {
      do {
        uVar2 = *param_2;
        param_2 = param_2 + 1;
        (**(code **)(*(int *)(param_1 + 0x24) + 0x10))(*(int *)(param_1 + 0x24),uVar2);
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      return 0;
    }
  }
  else if (iVar3 == 2) {
    if (param_3 != 0) {
      if (1 < param_3) {
        iVar3 = param_3 - 1;
        do {
          FUN_58885870(pvVar1,&DAT_5889824c);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_58885870(pvVar1,&DAT_5889824c);
      return 0;
    }
  }
  else if (iVar3 == 3) {
    return 7;
  }
  return 0;
}



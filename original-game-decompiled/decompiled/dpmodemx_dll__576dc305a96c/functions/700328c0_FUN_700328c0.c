
/* ==== FUN_700328c0 @ 700328c0 ==== 
 * signature: int __cdecl FUN_700328c0(int param_1, int param_2, int param_3)
 * body: 700328c0-700329dd
 */

int __cdecl FUN_700328c0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  HWND pHVar4;
  undefined3 extraout_var_02;
  byte bVar5;
  undefined3 extraout_var_01;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_700338a0(*(int *)(param_1 + 0x6c));
  if (iVar2 != 0) {
    return 0;
  }
  *(int *)(param_1 + 0x74) = param_2;
  bVar5 = param_2 != 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    bVar5 = bVar5 | 2;
  }
  if (param_3 != 0) {
    bVar5 = bVar5 | 4;
  }
  iVar2 = 0;
  switch(bVar5) {
  case 0:
    iVar2 = param_1;
    pHVar4 = GetForegroundWindow();
    bVar1 = FUN_70032d90(DAT_70036004,pHVar4,iVar2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      *(undefined4 *)(param_1 + 0x70) = 1;
      return 0;
    }
    goto LAB_700329a2;
  case 1:
    iVar2 = param_1;
    pHVar4 = GetForegroundWindow();
    bVar1 = FUN_70032fa0(DAT_70036004,pHVar4,iVar2);
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      *(undefined4 *)(param_1 + 0x70) = 1;
      return 0;
    }
    goto LAB_700329a2;
  case 2:
    iVar3 = param_1;
    pHVar4 = GetForegroundWindow();
    bVar1 = FUN_70032f70(DAT_70036004,pHVar4,iVar3);
    iVar3 = CONCAT31(extraout_var_01,bVar1);
    break;
  case 3:
    iVar3 = param_1;
    pHVar4 = GetForegroundWindow();
    bVar1 = FUN_700330f0(DAT_70036004,pHVar4,iVar3);
    iVar3 = CONCAT31(extraout_var_02,bVar1);
    break;
  case 4:
  case 5:
    return -0x7ff8ffa9;
  case 6:
    iVar2 = FUN_700333c0(param_1);
    return iVar2;
  case 7:
    iVar2 = FUN_70033430(param_1);
  default:
    goto switchD_70032919_default;
  }
  if (iVar3 != 0) {
switchD_70032919_default:
    return iVar2;
  }
LAB_700329a2:
  FUN_70032a00(param_1);
  return -0x7788fee8;
}



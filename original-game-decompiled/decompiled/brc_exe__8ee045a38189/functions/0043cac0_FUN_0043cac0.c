
/* ==== FUN_0043cac0 @ 0043cac0 ==== 
 * signature: undefined __fastcall FUN_0043cac0(undefined4 * param_1)
 * body: 0043cac0-0043cb9b
 */

void __fastcall FUN_0043cac0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb4e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f41ac;
  param_1[3] = &PTR_FUN_007f41a4;
  param_1[6] = &PTR_FUN_007f4198;
  param_1[0x1b] = &PTR_FUN_007f4190;
  param_1[0x1f] = &PTR_FUN_007f4180;
  local_4 = 0;
  FUN_0041d760((int)param_1);
  FUN_00447590(param_1,(int *)s_GameAmb_00800100);
  piVar1 = *(int **)(param_1[0x73] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  piVar1 = param_1 + 0x74;
  iVar3 = 0x15;
  do {
    if ((undefined4 *)piVar1[0x15] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x15])(1);
    }
    piVar2 = *(int **)(*piVar1 + 0x100);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar2);
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)((int)param_1 + 0xce) = 0;
  local_4 = 0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_c;
  return;
}



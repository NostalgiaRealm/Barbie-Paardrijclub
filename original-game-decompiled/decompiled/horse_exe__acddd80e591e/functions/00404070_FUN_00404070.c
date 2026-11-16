
/* ==== FUN_00404070 @ 00404070 ==== 
 * signature: undefined __fastcall FUN_00404070(undefined4 * param_1)
 * body: 00404070-004040f2
 */

void __fastcall FUN_00404070(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040c7ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0040d220;
  local_4 = 0;
  if ((param_1[0xe] != 0) && (iVar2 = 0, 0 < (int)param_1[0xb])) {
    do {
      piVar1 = *(int **)(param_1[0xe] + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0xb]);
  }
  param_1[0xe] = 0;
  param_1[7] = 0;
  local_4 = 0xffffffff;
  FUN_004011b0((int)(param_1 + 1));
  ExceptionList = pvStack_c;
  return;
}



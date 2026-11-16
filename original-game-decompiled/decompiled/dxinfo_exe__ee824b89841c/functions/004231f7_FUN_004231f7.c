
/* ==== FUN_004231f7 @ 004231f7 ==== 
 * signature: undefined4 __fastcall FUN_004231f7(int * param_1)
 * body: 004231f7-00423234
 */

undefined4 __fastcall FUN_004231f7(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_4;
  
  iVar1 = *param_1;
  iStack_4 = (**(code **)(iVar1 + 0x5c))();
  do {
    if (iStack_4 == 0) {
      return 1;
    }
    piVar2 = (int *)(**(code **)(iVar1 + 0x60))(&iStack_4);
    iVar3 = (**(code **)(*piVar2 + 0x98))();
  } while (iVar3 != 0);
  return 0;
}



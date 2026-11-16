
/* ==== FUN_5001a2a0 @ 5001a2a0 ==== 
 * signature: undefined __cdecl FUN_5001a2a0(undefined4 param_1, undefined4 * param_2)
 * body: 5001a2a0-5001a302
 */

void __cdecl FUN_5001a2a0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_50013fd0(param_2[3]);
  if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_2[1] = *param_2;
  }
  iVar2 = 0;
  *(undefined4 *)*param_2 = param_2[1];
  param_2[1] = 0;
  *param_2 = 0;
  if (param_2[5] != 0) {
    if (0 < (int)param_2[4]) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 4;
        iVar2 = iVar2 + 1;
        FUN_50010ea0(*(int *)(param_2[5] + -4 + iVar1));
      } while (iVar2 < (int)param_2[4]);
    }
    FUN_50010ea0(param_2[5]);
  }
  FUN_50010ea0((int)param_2);
  return;
}



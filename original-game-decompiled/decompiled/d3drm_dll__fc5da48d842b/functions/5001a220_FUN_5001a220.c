
/* ==== FUN_5001a220 @ 5001a220 ==== 
 * signature: undefined __cdecl FUN_5001a220(undefined4 * param_1)
 * body: 5001a220-5001a293
 */

void __cdecl FUN_5001a220(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_50035ff0(param_1[2],0x5001a2a0,(int)param_1);
  FUN_50013fd0(param_1[3]);
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  iVar2 = 0;
  *(undefined4 *)*param_1 = param_1[1];
  param_1[1] = 0;
  *param_1 = 0;
  if (param_1[5] != 0) {
    if (0 < (int)param_1[4]) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 4;
        iVar2 = iVar2 + 1;
        FUN_50010ea0(*(int *)(param_1[5] + -4 + iVar1));
      } while (iVar2 < (int)param_1[4]);
    }
    FUN_50010ea0(param_1[5]);
  }
  FUN_50010ea0((int)param_1);
  return;
}



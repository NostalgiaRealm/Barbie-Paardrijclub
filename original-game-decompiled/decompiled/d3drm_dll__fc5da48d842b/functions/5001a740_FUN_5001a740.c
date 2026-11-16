
/* ==== FUN_5001a740 @ 5001a740 ==== 
 * signature: undefined __cdecl FUN_5001a740(undefined4 * param_1)
 * body: 5001a740-5001a7c0
 */

void __cdecl FUN_5001a740(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  while (puVar1 != (undefined4 *)0x0) {
    if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar1[1] = *puVar1;
    }
    *(undefined4 *)*puVar1 = puVar1[1];
    puVar1[1] = 0;
    *puVar1 = 0;
    FUN_50010ea0((int)puVar1);
    puVar1 = (undefined4 *)*param_1;
  }
  if (param_1[4] != 0) {
    FUN_50010ea0(param_1[4]);
  }
  if (param_1[5] != 0) {
    FUN_50010ea0(param_1[5]);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    FUN_5001a9f0((int *)param_1[6]);
  }
  FUN_500344e0(param_1[7]);
  if (param_1[8] != 0) {
    FUN_50010ea0(param_1[8]);
  }
  FUN_50010ea0((int)param_1);
  return;
}




/* ==== FUN_50026840 @ 50026840 ==== 
 * signature: undefined __cdecl FUN_50026840(undefined4 * param_1)
 * body: 50026840-500268ad
 */

void __cdecl FUN_50026840(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[10];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[1];
    FUN_500268b0(puVar2);
    puVar2 = puVar1;
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  *(undefined4 *)*param_1 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[4] != 0) {
    if (param_1[5] != 0) {
      *(undefined4 *)(param_1[5] + 0x10) = param_1[4];
    }
    *(undefined4 *)param_1[4] = param_1[5];
    param_1[5] = 0;
    param_1[4] = 0;
  }
  FUN_50010ea0((int)param_1);
  return;
}



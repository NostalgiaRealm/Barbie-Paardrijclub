
/* ==== FUN_0041e810 @ 0041e810 ==== 
 * signature: undefined __fastcall FUN_0041e810(int * param_1)
 * body: 0041e810-0041e8a7
 */

void __fastcall FUN_0041e810(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = (int)DAT_00809fd0;
    DAT_00809fd0 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_00809fd0;
  DAT_00809fd4 = DAT_00809fd4 + -1;
  DAT_00809fd0 = puVar3;
  puVar3 = DAT_00809fc4;
  if (DAT_00809fd4 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_00809fc4 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_00809fc4;
    }
    DAT_00809fd0 = (undefined4 *)0x0;
    DAT_00809fcc = 0;
    DAT_00809fc8 = 0;
    DAT_00809fc4 = (undefined4 *)0x0;
  }
  return;
}



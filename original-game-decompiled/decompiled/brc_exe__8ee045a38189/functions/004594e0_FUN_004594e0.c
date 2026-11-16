
/* ==== FUN_004594e0 @ 004594e0 ==== 
 * signature: undefined __fastcall FUN_004594e0(int * param_1)
 * body: 004594e0-00459588
 */

void __fastcall FUN_004594e0(int *param_1)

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
    FUN_00459590((int)(piVar4 + 2));
    *piVar4 = (int)DAT_0080a420;
    DAT_0080a420 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a420;
  DAT_0080a424 = DAT_0080a424 + -1;
  DAT_0080a420 = puVar3;
  puVar3 = DAT_0080a414;
  if (DAT_0080a424 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a414 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a414;
    }
    DAT_0080a420 = (undefined4 *)0x0;
    DAT_0080a41c = 0;
    DAT_0080a418 = 0;
    DAT_0080a414 = (undefined4 *)0x0;
  }
  return;
}



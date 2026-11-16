
/* ==== FUN_004638f0 @ 004638f0 ==== 
 * signature: undefined __fastcall FUN_004638f0(int * param_1)
 * body: 004638f0-00463998
 */

void __fastcall FUN_004638f0(int *param_1)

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
    FUN_004614d0((int)(piVar4 + 2));
    *piVar4 = (int)DAT_0080a960;
    DAT_0080a960 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a960;
  DAT_0080a964 = DAT_0080a964 + -1;
  DAT_0080a960 = puVar3;
  puVar3 = DAT_0080a954;
  if (DAT_0080a964 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a954 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a954;
    }
    DAT_0080a960 = (undefined4 *)0x0;
    DAT_0080a95c = 0;
    DAT_0080a958 = 0;
    DAT_0080a954 = (undefined4 *)0x0;
  }
  return;
}



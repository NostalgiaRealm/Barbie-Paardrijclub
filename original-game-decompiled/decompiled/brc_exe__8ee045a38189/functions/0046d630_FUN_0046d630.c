
/* ==== FUN_0046d630 @ 0046d630 ==== 
 * signature: undefined __fastcall FUN_0046d630(int * param_1)
 * body: 0046d630-0046d6d8
 */

void __fastcall FUN_0046d630(int *param_1)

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
    FUN_0046d710(piVar4 + 2);
    *piVar4 = (int)DAT_0080e9b8;
    DAT_0080e9b8 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080e9b8;
  DAT_0080e9bc = DAT_0080e9bc + -1;
  DAT_0080e9b8 = puVar3;
  puVar3 = DAT_0080e9ac;
  if (DAT_0080e9bc == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080e9ac = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080e9ac;
    }
    DAT_0080e9b8 = (undefined4 *)0x0;
    DAT_0080e9b4 = 0;
    DAT_0080e9b0 = 0;
    DAT_0080e9ac = (undefined4 *)0x0;
  }
  return;
}



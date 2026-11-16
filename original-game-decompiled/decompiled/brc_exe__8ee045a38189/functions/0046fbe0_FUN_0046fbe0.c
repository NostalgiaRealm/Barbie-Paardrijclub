
/* ==== FUN_0046fbe0 @ 0046fbe0 ==== 
 * signature: undefined __fastcall FUN_0046fbe0(int * param_1)
 * body: 0046fbe0-0046fc7a
 */

void __fastcall FUN_0046fbe0(int *param_1)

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
    *piVar4 = (int)DAT_0080e9d8;
    DAT_0080e9d8 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080e9d8;
  DAT_0080e9dc = DAT_0080e9dc + -1;
  DAT_0080e9d8 = puVar3;
  puVar3 = DAT_0080e9cc;
  if (DAT_0080e9dc == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080e9cc = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080e9cc;
    }
    DAT_0080e9d8 = (undefined4 *)0x0;
    DAT_0080e9d4 = 0;
    DAT_0080e9d0 = 0;
    DAT_0080e9cc = (undefined4 *)0x0;
  }
  return;
}



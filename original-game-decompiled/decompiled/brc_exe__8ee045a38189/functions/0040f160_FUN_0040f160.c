
/* ==== FUN_0040f160 @ 0040f160 ==== 
 * signature: undefined __fastcall FUN_0040f160(int * param_1)
 * body: 0040f160-0040f1f7
 */

void __fastcall FUN_0040f160(int *param_1)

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
    *piVar4 = (int)DAT_00809a84;
    DAT_00809a84 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_00809a84;
  DAT_00809a88 = DAT_00809a88 + -1;
  DAT_00809a84 = puVar3;
  puVar3 = DAT_00809a78;
  if (DAT_00809a88 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_00809a78 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_00809a78;
    }
    DAT_00809a84 = (undefined4 *)0x0;
    DAT_00809a80 = 0;
    DAT_00809a7c = 0;
    DAT_00809a78 = (undefined4 *)0x0;
  }
  return;
}



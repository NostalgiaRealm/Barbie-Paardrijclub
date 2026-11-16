
/* ==== FUN_00456fc0 @ 00456fc0 ==== 
 * signature: undefined __fastcall FUN_00456fc0(int * param_1)
 * body: 00456fc0-0045705a
 */

void __fastcall FUN_00456fc0(int *param_1)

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
    *piVar4 = (int)DAT_0080a3f8;
    DAT_0080a3f8 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a3f8;
  DAT_0080a3fc = DAT_0080a3fc + -1;
  DAT_0080a3f8 = puVar3;
  puVar3 = DAT_0080a3ec;
  if (DAT_0080a3fc == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a3ec = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a3ec;
    }
    DAT_0080a3f8 = (undefined4 *)0x0;
    DAT_0080a3f4 = 0;
    DAT_0080a3f0 = 0;
    DAT_0080a3ec = (undefined4 *)0x0;
  }
  return;
}



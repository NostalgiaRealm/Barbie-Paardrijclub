
/* ==== FUN_00450090 @ 00450090 ==== 
 * signature: undefined __fastcall FUN_00450090(int * param_1)
 * body: 00450090-0045012a
 */

void __fastcall FUN_00450090(int *param_1)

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
    *piVar4 = (int)DAT_0080a3a8;
    DAT_0080a3a8 = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a3a8;
  DAT_0080a3b0 = DAT_0080a3b0 + -1;
  DAT_0080a3a8 = puVar3;
  puVar3 = DAT_0080a3ac;
  if (DAT_0080a3b0 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a3ac = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a3ac;
    }
    DAT_0080a3a8 = (undefined4 *)0x0;
    DAT_0080a3a4 = 0;
    DAT_0080a3a0 = 0;
    DAT_0080a3ac = (undefined4 *)0x0;
  }
  return;
}



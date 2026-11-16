
/* ==== FUN_0045d9d0 @ 0045d9d0 ==== 
 * signature: undefined __fastcall FUN_0045d9d0(int * param_1)
 * body: 0045d9d0-0045da6a
 */

void __fastcall FUN_0045d9d0(int *param_1)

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
    *piVar4 = (int)DAT_0080a4cc;
    DAT_0080a4cc = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_0080a4cc;
  DAT_0080a4d0 = DAT_0080a4d0 + -1;
  DAT_0080a4cc = puVar3;
  puVar3 = DAT_0080a4c0;
  if (DAT_0080a4d0 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a4c0 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a4c0;
    }
    DAT_0080a4cc = (undefined4 *)0x0;
    DAT_0080a4c8 = 0;
    DAT_0080a4c4 = 0;
    DAT_0080a4c0 = (undefined4 *)0x0;
  }
  return;
}



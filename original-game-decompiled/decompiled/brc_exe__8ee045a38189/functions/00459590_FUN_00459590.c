
/* ==== FUN_00459590 @ 00459590 ==== 
 * signature: undefined __fastcall FUN_00459590(int param_1)
 * body: 00459590-0045963e
 */

void __fastcall FUN_00459590(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    FUN_007dd9e0((LPVOID)piVar4[3]);
    *piVar4 = (int)DAT_0080a438;
    DAT_0080a438 = piVar4;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    piVar4 = piVar2;
  }
  puVar3 = *(undefined4 **)(param_1 + 4);
  *puVar3 = DAT_0080a438;
  DAT_0080a434 = DAT_0080a434 + -1;
  DAT_0080a438 = puVar3;
  puVar3 = DAT_0080a430;
  if (DAT_0080a434 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a430 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a430;
    }
    DAT_0080a438 = (undefined4 *)0x0;
    DAT_0080a42c = 0;
    DAT_0080a428 = 0;
    DAT_0080a430 = (undefined4 *)0x0;
  }
  return;
}



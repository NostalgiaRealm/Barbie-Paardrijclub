
/* ==== FUN_004614d0 @ 004614d0 ==== 
 * signature: undefined __fastcall FUN_004614d0(int param_1)
 * body: 004614d0-00461588
 */

void __fastcall FUN_004614d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    piVar4 = (int *)*piVar2;
    while (piVar4 != piVar2) {
      piVar3 = (int *)*piVar4;
      *(int *)piVar4[1] = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = (int)DAT_0080a448;
      DAT_0080a448 = piVar4;
      piVar1[1] = piVar1[1] + -1;
      piVar4 = piVar3;
    }
    piVar2 = (int *)*piVar1;
    *piVar2 = (int)DAT_0080a448;
    DAT_0080a44c = DAT_0080a44c + -1;
    DAT_0080a448 = piVar2;
    puVar5 = DAT_0080a43c;
    if (DAT_0080a44c == 0) {
      while (puVar5 != (undefined4 *)0x0) {
        DAT_0080a43c = (undefined4 *)*puVar5;
        FUN_007dd9e0((LPVOID)puVar5[1]);
        FUN_007dd9e0(puVar5);
        puVar5 = DAT_0080a43c;
      }
      DAT_0080a448 = (int *)0x0;
      DAT_0080a444 = 0;
      DAT_0080a440 = 0;
      DAT_0080a43c = (undefined4 *)0x0;
    }
    FUN_007dd9e0(piVar1);
  }
  return;
}



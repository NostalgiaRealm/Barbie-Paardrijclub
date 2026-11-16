
/* ==== FUN_0044d980 @ 0044d980 ==== 
 * signature: undefined __fastcall FUN_0044d980(int param_1)
 * body: 0044d980-0044d9f4
 */

void __fastcall FUN_0044d980(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)**(int **)(param_1 + 0xd4);
  if (piVar4 != *(int **)(param_1 + 0xd4)) {
    do {
      pvVar1 = (LPVOID)piVar4[2];
      if (pvVar1 != (LPVOID)0x0) {
        FUN_0044d000((int)pvVar1);
        FUN_007dd9e0(pvVar1);
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(param_1 + 0xd4));
  }
  piVar4 = *(int **)(param_1 + 0xd4);
  piVar3 = (int *)*piVar4;
  while (piVar3 != piVar4) {
    piVar2 = (int *)*piVar3;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = (int)DAT_0080a380;
    DAT_0080a380 = piVar3;
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + -1;
    piVar3 = piVar2;
  }
  return;
}




/* ==== FUN_0044d910 @ 0044d910 ==== 
 * signature: undefined __fastcall FUN_0044d910(int param_1)
 * body: 0044d910-0044d97c
 */

void __fastcall FUN_0044d910(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)**(int **)(param_1 + 0xd4);
  if (piVar2 != *(int **)(param_1 + 0xd4)) {
    do {
      piVar1 = (int *)piVar2[2];
      if (*piVar1 < 1) {
        piVar3 = (int *)*piVar2;
        if (piVar1 != (int *)0x0) {
          FUN_0044d000((int)piVar1);
          FUN_007dd9e0(piVar1);
        }
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = (int)DAT_0080a380;
        DAT_0080a380 = piVar2;
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + -1;
      }
      else {
        piVar3 = (int *)*piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != *(int **)(param_1 + 0xd4));
  }
  return;
}



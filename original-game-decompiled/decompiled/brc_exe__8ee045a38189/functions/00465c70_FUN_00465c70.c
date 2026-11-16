
/* ==== FUN_00465c70 @ 00465c70 ==== 
 * signature: undefined4 __fastcall FUN_00465c70(int param_1)
 * body: 00465c70-00465c9e
 */

undefined4 __fastcall FUN_00465c70(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (DAT_0082941c != 0) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != *(int **)(param_1 + 0x14)) {
      do {
        if (*piVar1 == *(int *)(*(int *)(DAT_0082941c + 0x2c) + 4)) {
          uVar2 = (*(code *)piVar1[1])();
          return uVar2;
        }
        piVar1 = piVar1 + 2;
      } while (piVar1 != *(int **)(param_1 + 0x14));
      return 0;
    }
  }
  return 0;
}



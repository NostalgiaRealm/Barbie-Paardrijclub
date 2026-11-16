
/* ==== FUN_58883b00 @ 58883b00 ==== 
 * signature: undefined __cdecl FUN_58883b00(uint * param_1)
 * body: 58883b00-58883b65
 */

void __cdecl FUN_58883b00(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != (uint *)0x0) {
    if (param_1[2] != 0) {
      if (*param_1 != 0) {
        iVar1 = 0;
        do {
          if (*(int *)(param_1[2] + iVar1) != 0) {
            FUN_58885ab0(**(int **)(iVar1 + param_1[2]));
            FUN_58885ab0(*(int *)(*(int *)(param_1[2] + iVar1) + 4));
            FUN_58885ab0(*(int *)(param_1[2] + iVar1));
          }
          iVar1 = iVar1 + 4;
          uVar2 = uVar2 + 1;
        } while (uVar2 < *param_1);
      }
      FUN_58885ab0(param_1[2]);
    }
    FUN_58885ab0((int)param_1);
  }
  return;
}



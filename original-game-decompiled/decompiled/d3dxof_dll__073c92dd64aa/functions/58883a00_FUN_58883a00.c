
/* ==== FUN_58883a00 @ 58883a00 ==== 
 * signature: undefined __cdecl FUN_58883a00(uint * param_1)
 * body: 58883a00-58883a58
 */

void __cdecl FUN_58883a00(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1 != (uint *)0x0) {
    if (param_1[2] != 0) {
      if (*param_1 != 0) {
        iVar2 = 0;
        do {
          if (*(int **)(param_1[2] + iVar2) != (int *)0x0) {
            iVar1 = **(int **)(param_1[2] + iVar2);
            if (iVar1 != 0) {
              FUN_58885ab0(iVar1);
            }
            FUN_58885ab0(*(int *)(param_1[2] + iVar2));
          }
          iVar2 = iVar2 + 4;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *param_1);
      }
      FUN_58885ab0(param_1[2]);
    }
    FUN_58885ab0((int)param_1);
  }
  return;
}



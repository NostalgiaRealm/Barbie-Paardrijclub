
/* ==== FUN_58883910 @ 58883910 ==== 
 * signature: undefined __cdecl FUN_58883910(uint * param_1)
 * body: 58883910-58883956
 */

void __cdecl FUN_58883910(uint *param_1)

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



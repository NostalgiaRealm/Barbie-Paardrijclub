
/* ==== FUN_58881160 @ 58881160 ==== 
 * signature: undefined __cdecl FUN_58881160(int param_1)
 * body: 58881160-588811bb
 */

void __cdecl FUN_58881160(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1 != 0) {
    if (*(short *)(param_1 + 8) != 0) {
      iVar3 = 0;
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x10) + iVar3);
        if (piVar1 != (int *)0x0) {
          iVar2 = *piVar1;
          if (iVar2 != 0) {
            FUN_58885ab0(iVar2);
          }
          FUN_58885ab0(*(int *)(*(int *)(param_1 + 0x10) + iVar3));
        }
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_58885ab0(*(int *)(param_1 + 0x10));
    }
    FUN_58885ab0(param_1);
  }
  return;
}



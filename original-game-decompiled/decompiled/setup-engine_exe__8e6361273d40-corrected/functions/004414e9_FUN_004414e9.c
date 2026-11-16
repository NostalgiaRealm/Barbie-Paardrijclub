
/* ==== FUN_004414e9 @ 004414e9 ==== 
 * signature: int __register FUN_004414e9(int param_1, int param_2, int param_3)
 * body: 004414e9-004414eb
 */

int FUN_004414e9(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_10;
  
  iStack_10 = param_3;
  FUN_004414c4(&iStack_10);
  if (*(int *)(param_1 + 0x14) == 0x7fffffff) {
    iVar1 = -0xb;
    do {
      if (((iVar1 < 0) && (iVar1 != -0xb)) &&
         (iVar3 = *(int *)(param_2 + iVar1 * 4), param_2 < iVar3)) {
        iVar2 = iVar3 - param_2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (iVar2 >> 2 < *(int *)(param_1 + 0x14)) {
          iVar3 = iVar3 - param_2;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 3;
          }
          *(int *)(param_1 + 0x14) = iVar3 >> 2;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0);
    if (*(int *)(param_1 + 0x14) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 0;
    }
  }
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x14) <= iVar1) {
      return 0;
    }
    if (*(int *)(param_2 + iVar1 * 4) == iStack_10) break;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



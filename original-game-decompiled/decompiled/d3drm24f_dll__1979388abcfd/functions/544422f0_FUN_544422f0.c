
/* ==== FUN_544422f0 @ 544422f0 ==== 
 * signature: undefined __fastcall FUN_544422f0(int param_1)
 * body: 544422f0-5444232f
 */

void __fastcall FUN_544422f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    if (0 < *(int *)(param_1 + 0x88)) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 4;
        iVar2 = iVar2 + 1;
        FUN_544427c0(*(int **)(*(int *)(param_1 + 0x8c) + -4 + iVar1));
      } while (iVar2 < *(int *)(param_1 + 0x88));
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return;
}




/* ==== FUN_2bfdc829 @ 2bfdc829 ==== 
 * signature: undefined4 __stdcall FUN_2bfdc829(int param_1)
 * body: 2bfdc829-2bfdc862
 */

undefined4 FUN_2bfdc829(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_2bfe0d01();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_2bfde30a(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}




/* ==== FUN_70043730 @ 70043730 ==== 
 * signature: undefined4 __cdecl FUN_70043730(int param_1)
 * body: 70043730-70043775
 */

undefined4 __cdecl FUN_70043730(int param_1)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  FARPROC lpfn;
  
  lpfn = (FARPROC)(*(int **)(param_1 + 0x10) + 2);
  iVar3 = 0;
  uVar2 = **(int **)(param_1 + 0x10) - 8U >> 2;
  if (uVar2 != 0) {
    do {
      if ((lpfn != (FARPROC)0x0) && (BVar1 = IsBadCodePtr(lpfn), BVar1 != 0)) {
        return 0x80004005;
      }
      lpfn = lpfn + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar2);
  }
  return 0;
}



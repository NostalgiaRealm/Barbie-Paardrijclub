
/* ==== FUN_7005b6a0 @ 7005b6a0 ==== 
 * signature: undefined4 __cdecl FUN_7005b6a0(int param_1)
 * body: 7005b6a0-7005b6e6
 */

undefined4 __cdecl FUN_7005b6a0(int param_1)

{
  BOOL BVar1;
  FARPROC lpfn;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  lpfn = (FARPROC)(*(int **)(param_1 + 0x14) + 2);
  uVar2 = **(int **)(param_1 + 0x14) - 8U >> 2;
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



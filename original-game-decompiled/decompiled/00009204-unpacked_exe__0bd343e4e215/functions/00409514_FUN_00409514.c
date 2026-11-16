
/* ==== FUN_00409514 @ 00409514 ==== 
 * signature: undefined __register FUN_00409514(undefined * param_1, int param_2)
 * body: 00409514-0040955d
 */

void FUN_00409514(undefined *param_1,int param_2)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  
  if (-1 < param_2 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 != 0) {
        ImportThunk_00404bf4(0xfa);
      }
      lpFileName = FUN_004034b0(param_1);
      BVar1 = ImportThunk_00404a94(lpFileName);
      if (BVar1 != 0) {
        return;
      }
      DVar2 = ImportThunk_00404b14();
      if (DVar2 == 2) {
        return;
      }
      DVar2 = ImportThunk_00404b14();
      if (DVar2 == 3) {
        return;
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



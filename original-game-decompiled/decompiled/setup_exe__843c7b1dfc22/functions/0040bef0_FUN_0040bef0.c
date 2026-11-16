
/* ==== FUN_0040bef0 @ 0040bef0 ==== 
 * signature: undefined __register FUN_0040bef0(undefined * param_1, int param_2)
 * body: 0040bef0-0040bf39
 */

void FUN_0040bef0(undefined *param_1,int param_2)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  
  if (-1 < param_2 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 != 0) {
        ImportThunk_0040474c(0xfa);
      }
      lpFileName = FUN_0040341c(param_1);
      BVar1 = ImportThunk_0040469c(lpFileName);
      if (BVar1 != 0) {
        return;
      }
      DVar2 = ImportThunk_004046e4();
      if (DVar2 == 2) {
        return;
      }
      DVar2 = ImportThunk_004046e4();
      if (DVar2 == 3) {
        return;
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



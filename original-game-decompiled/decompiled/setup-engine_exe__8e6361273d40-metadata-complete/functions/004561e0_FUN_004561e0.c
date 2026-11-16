
/* ==== FUN_004561e0 @ 004561e0 ==== 
 * signature: undefined __register FUN_004561e0(undefined * param_1, int param_2)
 * body: 004561e0-00456229
 */

void FUN_004561e0(undefined *param_1,int param_2)

{
  LPCSTR lpFileName;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  
  if (-1 < param_2 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 != 0) {
        Sleep(0xfa);
      }
      lpFileName = FUN_004037bc(param_1);
      BVar1 = DeleteFileA(lpFileName);
      if (BVar1 != 0) {
        return;
      }
      DVar2 = GetLastError();
      if (DVar2 == 2) {
        return;
      }
      DVar2 = GetLastError();
      if (DVar2 == 3) {
        return;
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



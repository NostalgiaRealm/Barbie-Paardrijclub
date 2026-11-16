
/* ==== FUN_00404f0a @ 00404f0a ==== 
 * signature: undefined __register FUN_00404f0a(undefined * param_1, int * param_2)
 * body: 00404f0a-00404f0b
 */

void FUN_00404f0a(undefined *param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  CHAR *lpBuffer;
  LPSTR *lpFilePart;
  LPSTR pCStack_110;
  CHAR aCStack_10c [260];
  
  lpFilePart = &pCStack_110;
  lpBuffer = aCStack_10c;
  DVar1 = 0x104;
  lpFileName = FUN_0040341c(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_0040325c(param_2,(undefined4 *)aCStack_10c,DVar1);
  return;
}



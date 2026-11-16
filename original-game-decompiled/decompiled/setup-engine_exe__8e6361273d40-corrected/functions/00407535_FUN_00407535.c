
/* ==== FUN_00407535 @ 00407535 ==== 
 * signature: undefined __register FUN_00407535(undefined * param_1, int * param_2)
 * body: 00407535-00407537
 */

void FUN_00407535(undefined *param_1,int *param_2)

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
  lpFileName = FUN_004037bc(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_00403564(param_2,(undefined4 *)aCStack_10c,DVar1);
  return;
}



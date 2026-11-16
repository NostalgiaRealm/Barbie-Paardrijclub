
/* ==== FUN_00404f0c @ 00404f0c ==== 
 * signature: undefined __register FUN_00404f0c(undefined * param_1, int * param_2)
 * body: 00404f0c-00404f45
 */

void FUN_00404f0c(undefined *param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  CHAR *lpBuffer;
  LPSTR *lpFilePart;
  LPSTR pCStack_110;
  CHAR local_10c [260];
  
  lpFilePart = &pCStack_110;
  lpBuffer = local_10c;
  DVar1 = 0x104;
  lpFileName = FUN_0040341c(param_1);
  DVar1 = ImportThunk_004046dc(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_0040325c(param_2,(undefined4 *)local_10c,DVar1);
  return;
}



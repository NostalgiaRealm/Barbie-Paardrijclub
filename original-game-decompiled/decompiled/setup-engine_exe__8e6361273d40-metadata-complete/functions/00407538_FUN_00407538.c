
/* ==== FUN_00407538 @ 00407538 ==== 
 * signature: undefined __register FUN_00407538(undefined * param_1, int * param_2)
 * body: 00407538-00407571
 */

void FUN_00407538(undefined *param_1,int *param_2)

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
  lpFileName = FUN_004037bc(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_00403564(param_2,(undefined4 *)local_10c,DVar1);
  return;
}



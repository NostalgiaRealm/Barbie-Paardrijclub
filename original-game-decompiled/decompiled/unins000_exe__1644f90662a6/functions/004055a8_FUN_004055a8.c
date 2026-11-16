
/* ==== FUN_004055a8 @ 004055a8 ==== 
 * signature: undefined __register FUN_004055a8(undefined * param_1, int * param_2)
 * body: 004055a8-004055e1
 */

void FUN_004055a8(undefined *param_1,int *param_2)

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
  lpFileName = FUN_004034b0(param_1);
  DVar1 = ImportThunk_00404b0c(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_00403258(param_2,(undefined4 *)local_10c,DVar1);
  return;
}




/* ==== FUN_0046838c @ 0046838c ==== 
 * signature: undefined __register FUN_0046838c(undefined * param_1, uint * param_2)
 * body: 0046838c-004683f6
 */

void FUN_0046838c(undefined *param_1,uint *param_2)

{
  LPCSTR lpFileName;
  HANDLE hFindFile;
  BOOL BVar1;
  _WIN32_FIND_DATAA *lpFindFileData;
  DWORD local_150;
  DWORD local_14c;
  _WIN32_FIND_DATAA local_148;
  
  param_2[1] = 0;
  *param_2 = 0;
  lpFindFileData = &local_148;
  lpFileName = FUN_004037bc(param_1);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      if (((byte)local_148.dwFileAttributes & 0x10) == 0) {
        local_14c = local_148.nFileSizeHigh;
        local_150 = local_148.nFileSizeLow;
        FUN_00430d1c(param_2,&local_150);
      }
      BVar1 = FindNextFileA(hFindFile,&local_148);
    } while (BVar1 != 0);
    FindClose(hFindFile);
  }
  return;
}



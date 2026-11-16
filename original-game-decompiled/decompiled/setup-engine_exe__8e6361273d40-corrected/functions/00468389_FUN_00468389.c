
/* ==== FUN_00468389 @ 00468389 ==== 
 * signature: undefined __register FUN_00468389(undefined * param_1, uint * param_2)
 * body: 00468389-0046838b
 */

void FUN_00468389(undefined *param_1,uint *param_2)

{
  LPCSTR lpFileName;
  HANDLE hFindFile;
  BOOL BVar1;
  _WIN32_FIND_DATAA *lpFindFileData;
  DWORD DStack_150;
  DWORD DStack_14c;
  _WIN32_FIND_DATAA _Stack_148;
  
  param_2[1] = 0;
  *param_2 = 0;
  lpFindFileData = &_Stack_148;
  lpFileName = FUN_004037bc(param_1);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      if (((byte)_Stack_148.dwFileAttributes & 0x10) == 0) {
        DStack_14c = _Stack_148.nFileSizeHigh;
        DStack_150 = _Stack_148.nFileSizeLow;
        FUN_00430d1c(param_2,&DStack_150);
      }
      BVar1 = FindNextFileA(hFindFile,&_Stack_148);
    } while (BVar1 != 0);
    FindClose(hFindFile);
  }
  return;
}




/* ==== FUN_00455b2c @ 00455b2c ==== 
 * signature: undefined4 __register FUN_00455b2c(undefined * param_1, DWORD * param_2)
 * body: 00455b2c-00455b7b
 */

undefined4 FUN_00455b2c(undefined *param_1,DWORD *param_2)

{
  LPCSTR lpFileName;
  HANDLE hFindFile;
  _WIN32_FIND_DATAA *lpFindFileData;
  _WIN32_FIND_DATAA local_148;
  
  lpFindFileData = &local_148;
  lpFileName = FUN_004037bc(param_1);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  if ((hFindFile != (HANDLE)0xffffffff) &&
     (FindClose(hFindFile), ((byte)local_148.dwFileAttributes & 0x10) == 0)) {
    *param_2 = local_148.ftLastWriteTime.dwLowDateTime;
    param_2[1] = local_148.ftLastWriteTime.dwHighDateTime;
    return CONCAT31((int3)(local_148.ftLastWriteTime.dwHighDateTime >> 8),1);
  }
  *param_2 = 0;
  param_2[1] = 0;
  return 0;
}



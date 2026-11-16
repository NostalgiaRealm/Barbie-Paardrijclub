
/* ==== FUN_00401100 @ 00401100 ==== 
 * signature: undefined4 __cdecl FUN_00401100(LPCSTR param_1)
 * body: 00401100-00401172
 */

undefined4 __cdecl FUN_00401100(LPCSTR param_1)

{
  int iVar1;
  HANDLE hFindFile;
  CHAR local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  lstrcpyA(local_244,param_1);
  iVar1 = lstrlenA(local_244);
  if (local_244[iVar1 + -1] == '\\') {
    iVar1 = lstrlenA(local_244);
    local_244[iVar1 + -1] = '\0';
  }
  hFindFile = FindFirstFileA(local_244,&local_140);
  if ((hFindFile != (HANDLE)0xffffffff) &&
     (FindClose(hFindFile), ((byte)local_140.dwFileAttributes & 0x10) != 0)) {
    return 1;
  }
  return 0;
}



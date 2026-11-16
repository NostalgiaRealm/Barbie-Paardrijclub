
/* ==== FUN_2000b4d0 @ 2000b4d0 ==== 
 * signature: DWORD __stdcall FUN_2000b4d0(LPCSTR param_1)
 * body: 2000b4d0-2000b539
 */

DWORD FUN_2000b4d0(LPCSTR param_1)

{
  HANDLE hFile;
  DWORD DVar1;
  
  DAT_200364f4 = 0;
  hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    _AIL_set_error_4(s_Unable_to_open_file__2003650c);
    DAT_200364f4 = 3;
    return 0xffffffff;
  }
  DVar1 = GetFileSize(hFile,(LPDWORD)0x0);
  CloseHandle(hFile);
  return DVar1;
}



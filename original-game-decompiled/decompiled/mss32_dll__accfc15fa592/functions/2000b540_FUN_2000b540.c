
/* ==== FUN_2000b540 @ 2000b540 ==== 
 * signature: DWORD * __stdcall FUN_2000b540(LPCSTR param_1, DWORD * param_2)
 * body: 2000b540-2000b650
 */

DWORD * FUN_2000b540(LPCSTR param_1,DWORD *param_2)

{
  HANDLE hFile;
  DWORD nNumberOfBytesToRead;
  DWORD *pDVar1;
  DWORD *lpBuffer;
  BOOL BVar2;
  DWORD local_4;
  
  DAT_200364f4 = 0;
  hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    _AIL_set_error_4(s_Unable_to_open_file__20036524);
    DAT_200364f4 = 3;
    return (DWORD *)0x0;
  }
  nNumberOfBytesToRead = GetFileSize(hFile,(LPDWORD)0x0);
  if ((param_2 == (DWORD *)0x0) || (pDVar1 = param_2, param_2 == (DWORD *)0xffffffff)) {
    pDVar1 = _AIL_mem_alloc_lock_4(nNumberOfBytesToRead + 4);
  }
  if (pDVar1 == (DWORD *)0x0) {
    DAT_200364f4 = 2;
    _AIL_set_error_4(s_Out_of_memory__2003653c);
    CloseHandle(hFile);
    return (DWORD *)0x0;
  }
  lpBuffer = pDVar1;
  if (param_2 == (DWORD *)0xffffffff) {
    lpBuffer = pDVar1 + 1;
    *pDVar1 = nNumberOfBytesToRead;
  }
  BVar2 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,&local_4,(LPOVERLAPPED)0x0);
  if ((BVar2 != 0) && (local_4 == nNumberOfBytesToRead)) {
    CloseHandle(hFile);
    return pDVar1;
  }
  if (pDVar1 != param_2) {
    _AIL_mem_free_lock_4(pDVar1);
  }
  DAT_200364f4 = 5;
  _AIL_set_error_4(s_Unable_to_read_file__2003654c);
  CloseHandle(hFile);
  return (DWORD *)0x0;
}



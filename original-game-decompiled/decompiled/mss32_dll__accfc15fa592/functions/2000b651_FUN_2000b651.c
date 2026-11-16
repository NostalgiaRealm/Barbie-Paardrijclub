
/* ==== FUN_2000b651 @ 2000b651 ==== 
 * signature: undefined4 __stdcall FUN_2000b651(LPCSTR param_1, LPCVOID param_2, DWORD param_3)
 * body: 2000b651-2000b65f
 */

undefined4 FUN_2000b651(LPCSTR param_1,LPCVOID param_2,DWORD param_3)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DStack_4;
  
  DAT_200364f4 = 0;
  hFile = CreateFileA(param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DAT_200364f4 = 4;
    _AIL_set_error_4(s_Unable_to_create_file__20036564);
    return 0;
  }
  BVar1 = WriteFile(hFile,param_2,param_3,&DStack_4,(LPOVERLAPPED)0x0);
  if ((BVar1 != 0) && (DStack_4 == param_3)) {
    CloseHandle(hFile);
    return 1;
  }
  DAT_200364f4 = 6;
  _AIL_set_error_4(s_Unable_to_write_to_file__disk_fu_2003657c);
  return 0;
}



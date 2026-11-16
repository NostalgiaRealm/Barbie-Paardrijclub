
/* ==== FUN_10001820 @ 10001820 ==== 
 * signature: undefined4 __cdecl FUN_10001820(LPCSTR param_1, undefined4 param_2, char * param_3)
 * body: 10001820-100018fc
 */

undefined4 __cdecl FUN_10001820(LPCSTR param_1,undefined4 param_2,char *param_3)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD DVar3;
  undefined4 uVar4;
  _SYSTEMTIME local_b4;
  _FILETIME local_a4;
  _FILETIME local_9c;
  CHAR local_94 [12];
  _OFSTRUCT local_88;
  
  uVar4 = 0;
  hFile = (HANDLE)OpenFile(param_1,&local_88,0);
  if (hFile == (HANDLE)0xffffffff) {
    uVar4 = 0xfffffffe;
  }
  else {
    BVar1 = GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_a4);
    if (BVar1 == 0) {
      uVar4 = 0xfffffffc;
    }
    else {
      FileTimeToLocalFileTime(&local_a4,&local_9c);
      FileTimeToSystemTime(&local_9c,&local_b4);
      wsprintfA(local_94,s__d__02d__02d_100081fc,local_b4._0_4_ & 0xffff,
                (uint)local_b4._0_4_ >> 0x10,(uint)local_b4.wDay);
      DVar2 = GetFileSize(hFile,(LPDWORD)0x0);
      if (DVar2 != 0xffffffff) {
        DVar3 = _atoi(param_3);
        if (DVar3 == DVar2) goto LAB_100018e4;
      }
      uVar4 = 0xfffffffd;
    }
  }
LAB_100018e4:
  if (hFile != (HANDLE)0xffffffff) {
    CloseHandle(hFile);
  }
  return uVar4;
}



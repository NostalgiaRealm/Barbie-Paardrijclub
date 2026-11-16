
/* ==== FUN_00401550 @ 00401550 ==== 
 * signature: undefined __stdcall FUN_00401550(void)
 * body: 00401550-00401631
 */

void FUN_00401550(void)

{
  int iVar1;
  HANDLE hFindFile;
  BOOL BVar2;
  byte local_44c [260];
  _WIN32_FIND_DATAA local_348;
  byte local_208 [260];
  CHAR local_104 [260];
  
  FUN_004011e0(local_44c);
  iVar1 = lstrlenA((LPCSTR)local_44c);
  if (local_44c[iVar1 + -1] != 0x5c) {
    lstrcatA((LPSTR)local_44c,&DAT_0040e080);
  }
  wsprintfA(local_104,s__s_vis__0040e09c,local_44c);
  hFindFile = FindFirstFileA(local_104,&local_348);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      if (((byte)local_348.dwFileAttributes & 0x10) != 0) {
        wsprintfA((LPSTR)local_208,&DAT_0040e094,local_44c,local_348.cFileName);
        iVar1 = FUN_00401500(local_208);
        if (iVar1 != 0) {
          FUN_004013c0((LPCSTR)local_208);
        }
      }
      BVar2 = FindNextFileA(hFindFile,&local_348);
    } while (BVar2 != 0);
    FindClose(hFindFile);
  }
  return;
}




/* ==== FUN_004013c0 @ 004013c0 ==== 
 * signature: undefined __cdecl FUN_004013c0(LPCSTR param_1)
 * body: 004013c0-004014f6
 */

void __cdecl FUN_004013c0(LPCSTR param_1)

{
  HANDLE hFindFile;
  int iVar1;
  BOOL BVar2;
  CHAR local_244 [260];
  _WIN32_FIND_DATAA local_140;
  
  lstrcpyA(local_244,param_1);
  lstrcatA(local_244,&DAT_0040e08c);
  hFindFile = FindFirstFileA(local_244,&local_140);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      iVar1 = lstrcmpA(local_140.cFileName,&DAT_0040e088);
      if ((iVar1 != 0) && (iVar1 = lstrcmpA(local_140.cFileName,&DAT_0040e084), iVar1 != 0)) {
        if (((byte)local_140.dwFileAttributes & 0x10) == 0) {
          lstrcpyA(local_244,param_1);
          lstrcatA(local_244,&DAT_0040e080);
          lstrcatA(local_244,local_140.cFileName);
          SetFileAttributesA(local_244,0x80);
          DeleteFileA(local_244);
        }
        else {
          lstrcpyA(local_244,param_1);
          lstrcatA(local_244,&DAT_0040e080);
          lstrcatA(local_244,local_140.cFileName);
          FUN_004013c0(local_244);
        }
      }
      BVar2 = FindNextFileA(hFindFile,&local_140);
    } while (BVar2 != 0);
    FindClose(hFindFile);
  }
  RemoveDirectoryA(param_1);
  return;
}



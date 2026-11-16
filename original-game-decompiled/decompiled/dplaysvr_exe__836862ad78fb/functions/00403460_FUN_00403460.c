
/* ==== FUN_00403460 @ 00403460 ==== 
 * signature: int __stdcall FUN_00403460(void)
 * body: 00403460-004034f7
 */

int FUN_00403460(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_00406184) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_00406188 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_00406188 + iVar2) + 0x20));
          FUN_00403160(*(LPVOID *)(DAT_00406188 + iVar2));
          *(undefined4 *)(DAT_00406188 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00406184);
  }
  FUN_00403060(2);
  return iVar3;
}



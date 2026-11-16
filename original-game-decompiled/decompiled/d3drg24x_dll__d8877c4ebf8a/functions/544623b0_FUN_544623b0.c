
/* ==== FUN_544623b0 @ 544623b0 ==== 
 * signature: int __stdcall FUN_544623b0(void)
 * body: 544623b0-54462447
 */

int FUN_544623b0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_5446bb0c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5446bb10 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5446bb10 + iVar2) + 0x20));
          FUN_5445fd80(*(LPVOID *)(DAT_5446bb10 + iVar2));
          *(undefined4 *)(DAT_5446bb10 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5446bb0c);
  }
  FUN_5445fc20(2);
  return iVar3;
}



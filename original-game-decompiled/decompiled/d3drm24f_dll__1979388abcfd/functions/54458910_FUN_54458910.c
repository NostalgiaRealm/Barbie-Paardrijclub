
/* ==== FUN_54458910 @ 54458910 ==== 
 * signature: int __stdcall FUN_54458910(void)
 * body: 54458910-544589a7
 */

int FUN_54458910(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_5445eecc) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5445eed0 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5445eed0 + iVar2) + 0x20));
          FUN_54455410(*(LPVOID *)(DAT_5445eed0 + iVar2));
          *(undefined4 *)(DAT_5445eed0 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5445eecc);
  }
  FUN_544559c0(2);
  return iVar3;
}



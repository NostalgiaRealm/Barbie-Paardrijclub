
/* ==== FUN_54458850 @ 54458850 ==== 
 * signature: int __stdcall FUN_54458850(void)
 * body: 54458850-544588e7
 */

int FUN_54458850(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_5449cecc) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5449ced0 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5449ced0 + iVar2) + 0x20));
          FUN_54455350(*(LPVOID *)(DAT_5449ced0 + iVar2));
          *(undefined4 *)(DAT_5449ced0 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5449cecc);
  }
  FUN_54455900(2);
  return iVar3;
}



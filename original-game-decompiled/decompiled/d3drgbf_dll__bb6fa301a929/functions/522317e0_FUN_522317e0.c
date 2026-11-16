
/* ==== FUN_522317e0 @ 522317e0 ==== 
 * signature: int __stdcall FUN_522317e0(void)
 * body: 522317e0-52231877
 */

int FUN_522317e0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_52248398) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5224839c + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5224839c + iVar2) + 0x20));
          FUN_5222fa20(*(LPVOID *)(DAT_5224839c + iVar2));
          *(undefined4 *)(DAT_5224839c + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_52248398);
  }
  FUN_5222f8c0(2);
  return iVar3;
}




/* ==== FUN_54462240 @ 54462240 ==== 
 * signature: int __stdcall FUN_54462240(void)
 * body: 54462240-544622d7
 */

int FUN_54462240(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_54475b4c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_54475b50 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_54475b50 + iVar2) + 0x20));
          FUN_5445fc10(*(LPVOID *)(DAT_54475b50 + iVar2));
          *(undefined4 *)(DAT_54475b50 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_54475b4c);
  }
  FUN_5445fab0(2);
  return iVar3;
}



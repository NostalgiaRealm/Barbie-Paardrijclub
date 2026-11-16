
/* ==== FUN_5a015d70 @ 5a015d70 ==== 
 * signature: int __stdcall FUN_5a015d70(void)
 * body: 5a015d70-5a015e07
 */

int FUN_5a015d70(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_5a01979c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5a0197a0 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5a0197a0 + iVar2) + 0x20));
          FUN_5a013ac0(*(LPVOID *)(DAT_5a0197a0 + iVar2));
          *(undefined4 *)(DAT_5a0197a0 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5a01979c);
  }
  FUN_5a013960(2);
  return iVar3;
}



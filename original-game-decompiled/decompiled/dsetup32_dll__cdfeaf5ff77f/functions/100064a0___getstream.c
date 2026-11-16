
/* ==== __getstream @ 100064a0 ==== 
 * signature: FILE * __cdecl __getstream(void)
 * body: 100064a0-10006580
 * note: Library Function - Single Match  __getstream  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getstream
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __getstream(void)

{
  void *_File;
  undefined4 uVar1;
  int iVar2;
  int _Index;
  FILE *pFVar3;
  
  _Index = 0;
  pFVar3 = (FILE *)0x0;
  __lock(2);
  if (0 < DAT_1000a5e4) {
    iVar2 = 0;
    do {
      _File = *(void **)(DAT_1000a5e8 + iVar2);
      if (_File == (void *)0x0) {
        uVar1 = FUN_100065f0(0x38);
        *(undefined4 *)(DAT_1000a5e8 + _Index * 4) = uVar1;
        iVar2 = *(int *)(DAT_1000a5e8 + _Index * 4);
        if (iVar2 != 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x20));
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000a5e8 + _Index * 4) + 0x20));
          pFVar3 = *(FILE **)(DAT_1000a5e8 + _Index * 4);
        }
        break;
      }
      if ((*(uint *)((int)_File + 0xc) & 0x83) == 0) {
        FID_conflict___lock_file2(_Index,_File);
        if ((*(uint *)((int)*(void **)(DAT_1000a5e8 + iVar2) + 0xc) & 0x83) == 0) {
          pFVar3 = *(FILE **)(DAT_1000a5e8 + _Index * 4);
          break;
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1000a5e8 + iVar2));
      }
      iVar2 = iVar2 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1000a5e4);
  }
  if (pFVar3 != (FILE *)0x0) {
    pFVar3->_cnt = 0;
    pFVar3->_flag = 0;
    pFVar3->_base = (char *)0x0;
    pFVar3->_ptr = (char *)0x0;
    pFVar3->_tmpfname = (char *)0x0;
    pFVar3->_file = -1;
  }
  FUN_10005db0(2);
  return pFVar3;
}



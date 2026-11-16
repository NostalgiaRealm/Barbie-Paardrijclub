
/* ==== FUN_100061d0 @ 100061d0 ==== 
 * signature: int __cdecl FUN_100061d0(int param_1)
 * body: 100061d0-10006288
 */

int __cdecl FUN_100061d0(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int _Index;
  int iVar4;
  int local_4;
  
  iVar4 = 0;
  _Index = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    _File = *(void **)(DAT_1000a5e8 + iVar3);
    if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
      FID_conflict___lock_file2(_Index,_File);
      pFVar1 = *(FILE **)(DAT_1000a5e8 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FID_conflict___lock_file2(_Index,*(void **)(DAT_1000a5e8 + iVar3));
    }
    iVar3 = iVar3 + 4;
    _Index = _Index + 1;
  } while (iVar3 < 0x800);
  FUN_10005db0(2);
  if (param_1 != 1) {
    iVar4 = local_4;
  }
  return iVar4;
}



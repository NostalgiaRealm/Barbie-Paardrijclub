
/* ==== FUN_00423a40 @ 00423a40 ==== 
 * signature: int __thiscall FUN_00423a40(void * this, int param_1, void * param_2)
 * body: 00423a40-00423a90
 */

int __thiscall FUN_00423a40(void *this,int param_1,void *param_2)

{
  void *_Src;
  int iVar1;
  size_t _Size;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    _Size = 0;
    iVar1 = FUN_0042368a(this,0);
    if (-1 < iVar1) {
      _Src = *(void **)(*(int *)((int)this + 0x5c) + 0x10 + iVar1 * 0x14);
      _Size = *(size_t *)((int)_Src + -8);
      if (param_1 < (int)_Size) {
        _Size = param_1 - 1;
      }
      FID_conflict__memcpy(param_2,_Src,_Size);
    }
    iVar1 = _Size + 1;
    *(undefined1 *)((int)param_2 + _Size) = 0;
  }
  return iVar1;
}



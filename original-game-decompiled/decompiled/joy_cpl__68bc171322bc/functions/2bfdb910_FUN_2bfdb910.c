
/* ==== FUN_2bfdb910 @ 2bfdb910 ==== 
 * signature: undefined __thiscall FUN_2bfdb910(void * this, int param_1, int param_2)
 * body: 2bfdb910-2bfdb95e
 */

void __thiscall FUN_2bfdb910(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)((int)this + 4);
  if ((LPVOID)*puVar1 != (LPVOID)0x0) {
    FUN_2bfdeb75((LPVOID)*puVar1);
    *puVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_2bfdeb43(param_1 * 4);
    *puVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



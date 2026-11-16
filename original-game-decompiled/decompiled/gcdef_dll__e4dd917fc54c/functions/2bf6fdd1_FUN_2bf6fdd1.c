
/* ==== FUN_2bf6fdd1 @ 2bf6fdd1 ==== 
 * signature: undefined __thiscall FUN_2bf6fdd1(void * this, int param_1, int param_2)
 * body: 2bf6fdd1-2bf6fe1f
 */

void __thiscall FUN_2bf6fdd1(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)((int)this + 4);
  if ((LPVOID)*puVar1 != (LPVOID)0x0) {
    FUN_2bf73036((LPVOID)*puVar1);
    *puVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_2bf73004(param_1 * 4);
    *puVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}



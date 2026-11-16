
/* ==== FUN_2bfa6641 @ 2bfa6641 ==== 
 * signature: undefined __thiscall FUN_2bfa6641(void * this, int param_1, int param_2)
 * body: 2bfa6641-2bfa668f
 */

void __thiscall FUN_2bfa6641(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)((int)this + 4);
  if ((LPVOID)*puVar1 != (LPVOID)0x0) {
    FUN_2bfa68c6((LPVOID)*puVar1);
    *puVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = (void *)FUN_2bfa6894(param_1 * 4);
    *puVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}




/* ==== FUN_004164bc @ 004164bc ==== 
 * signature: undefined __thiscall FUN_004164bc(void * this, int param_1, int param_2)
 * body: 004164bc-0041650a
 */

void __thiscall FUN_004164bc(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)((int)this + 4);
  if ((void *)*puVar1 != (void *)0x0) {
    FUN_0041baa4((void *)*puVar1);
    *puVar1 = 0;
  }
  if (param_2 != 0) {
    _Dst = FUN_0041ba64(param_1 * 4);
    *puVar1 = _Dst;
    _memset(_Dst,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}




/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 * __thiscall FUN_00401000(void * this, int param_1)
 * body: 00401000-00401033
 */

undefined4 * __thiscall FUN_00401000(void *this,int param_1)

{
  FUN_0040ebd0(this,param_1,0);
  *(int *)((int)this + 0xcc) = param_1;
  *(undefined ***)this = &PTR_FUN_007f0420;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_007f0410;
  *(undefined4 *)((int)this + 200) = 0;
  return this;
}




/* ==== FUN_00471ca0 @ 00471ca0 ==== 
 * signature: undefined __thiscall FUN_00471ca0(void * this, int param_1, int param_2)
 * body: 00471ca0-00471cca
 */

void __thiscall FUN_00471ca0(void *this,int param_1,int param_2)

{
  *(int *)this = *(int *)this + param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + param_2;
  return;
}



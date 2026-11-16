
/* ==== FUN_beb087b0 @ beb087b0 ==== 
 * signature: int * __thiscall FUN_beb087b0(void * this, int param_1)
 * body: beb087b0-beb087be
 */

int * __thiscall FUN_beb087b0(void *this,int param_1)

{
  *(int *)this = param_1;
  *(void **)(param_1 + 0x30) = this;
  return this;
}



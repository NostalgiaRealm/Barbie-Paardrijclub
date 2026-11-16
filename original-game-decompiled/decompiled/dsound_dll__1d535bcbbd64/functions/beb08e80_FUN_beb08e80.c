
/* ==== FUN_beb08e80 @ beb08e80 ==== 
 * signature: undefined __thiscall FUN_beb08e80(void * this, int param_1)
 * body: beb08e80-beb08eae
 */

void __thiscall FUN_beb08e80(void *this,int param_1)

{
  bool bVar1;
  
  bVar1 = *(int *)((int)this + 8) == param_1;
  if (bVar1) {
    *(undefined4 *)((int)this + 8) = 0;
  }
  if (*(int *)((int)this + 0xc) == param_1 || bVar1) {
    FUN_beb08590();
  }
  return;
}



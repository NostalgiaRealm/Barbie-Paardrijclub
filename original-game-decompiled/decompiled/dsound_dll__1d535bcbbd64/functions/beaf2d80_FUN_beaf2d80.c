
/* ==== FUN_beaf2d80 @ beaf2d80 ==== 
 * signature: undefined __thiscall FUN_beaf2d80(void * this, int param_1)
 * body: beaf2d80-beaf2dc1
 */

void __thiscall FUN_beaf2d80(void *this,int param_1)

{
  *(int *)this = *(int *)this - param_1;
  if (((*(uint *)((int)this + 0x28) & 0x10) != 0) && (*(int *)((int)this + 0x70) == 0)) {
    FUN_beb054b0(*(int *)(*(int *)((int)this + 0x10) + 0x44),param_1);
    FUN_beb054b0(*(int *)(*(int *)((int)this + 0x10) + 0x48),param_1);
  }
  return;
}




/* ==== FUN_beaf2e20 @ beaf2e20 ==== 
 * signature: undefined __thiscall FUN_beaf2e20(void * this, int param_1)
 * body: beaf2e20-beaf2e85
 */

void __thiscall FUN_beaf2e20(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)this = 0;
  iVar2 = 1;
  if ((*(uint *)((int)this + 0x28) & 0x10) != 0) {
    iVar1 = FUN_beb05320(*(int **)(*(int *)((int)this + 0x10) + 0x44),param_1);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = FUN_beb05320(*(int **)(*(int *)((int)this + 0x10) + 0x48),param_1);
      if (iVar2 == 0) {
        FUN_beb053f0(*(undefined4 **)(*(int *)((int)this + 0x10) + 0x44));
      }
    }
  }
  *(uint *)((int)this + 0x70) = (uint)(iVar2 == 0);
  return;
}



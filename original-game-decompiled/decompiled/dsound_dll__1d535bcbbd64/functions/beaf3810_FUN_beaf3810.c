
/* ==== FUN_beaf3810 @ beaf3810 ==== 
 * signature: undefined4 __thiscall FUN_beaf3810(void * this, int param_1)
 * body: beaf3810-beaf3833
 */

undefined4 __thiscall FUN_beaf3810(void *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)((int)this + 0x20) = param_1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 4) = iVar1 >> (*(byte *)((int)this + 0x18) & 0x1f);
  return 0;
}



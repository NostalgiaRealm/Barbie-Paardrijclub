
/* ==== FUN_004c52a0 @ 004c52a0 ==== 
 * signature: undefined __thiscall FUN_004c52a0(void * this, int * param_1)
 * body: 004c52a0-004c52c9
 */

void __thiscall FUN_004c52a0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + -0x10);
  FUN_00481320((int)this + -0xc);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 8))(iVar2,*(undefined4 *)(iVar1 + 0xc));
  }
  return;
}



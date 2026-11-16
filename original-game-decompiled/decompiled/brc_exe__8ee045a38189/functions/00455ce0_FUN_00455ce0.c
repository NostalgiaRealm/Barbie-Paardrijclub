
/* ==== FUN_00455ce0 @ 00455ce0 ==== 
 * signature: undefined __thiscall FUN_00455ce0(void * this, void * param_1)
 * body: 00455ce0-00455d47
 */

void __thiscall FUN_00455ce0(void *this,void *param_1)

{
  int iVar1;
  uint uStack_8;
  uint uStack_4;
  
  iVar1 = (**(code **)(*(int *)((int)this + -0x30) + 0x28))();
  uStack_8 = 0x504f5348;
  if (iVar1 != 0) {
    FUN_00481320((int)this + -8);
    FUN_004602a0(param_1,&uStack_8);
    uStack_4 = FUN_00481a50();
    FUN_004602a0(param_1,&uStack_4);
    FUN_00460340(param_1,(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 4) + 0x10 + iVar1));
  }
  return;
}



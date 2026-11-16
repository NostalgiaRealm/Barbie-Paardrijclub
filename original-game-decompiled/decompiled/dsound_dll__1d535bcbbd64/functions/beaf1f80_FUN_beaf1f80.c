
/* ==== FUN_beaf1f80 @ beaf1f80 ==== 
 * signature: undefined __thiscall FUN_beaf1f80(void * this, int param_1)
 * body: beaf1f80-beaf1fd5
 */

void __thiscall FUN_beaf1f80(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(iVar1 + 0x18) = iVar2;
  *(int *)(iVar2 + 0x1c) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_beaf2e90(param_1);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int *)((int)this + 0x20) == 0) {
    bVar3 = FUN_beaf2070((int)this);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      (**(code **)(**(int **)((int)this + 4) + 0x1c))();
      *(undefined4 *)((int)this + 0xc) = 1;
    }
  }
  return;
}



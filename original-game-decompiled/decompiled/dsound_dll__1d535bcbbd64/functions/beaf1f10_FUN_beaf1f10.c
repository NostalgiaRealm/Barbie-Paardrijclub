
/* ==== FUN_beaf1f10 @ beaf1f10 ==== 
 * signature: undefined __thiscall FUN_beaf1f10(void * this, void * param_1)
 * body: beaf1f10-beaf1f79
 */

void __thiscall FUN_beaf1f10(void *this,void *param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = FUN_beaf2070((int)this);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (*(int *)((int)this + 0x20) == 0) {
      FUN_beaf1e80((int)this);
    }
    if (*(int *)((int)this + 0xc) == 1) {
      *(undefined4 *)((int)this + 0xc) = 2;
    }
  }
  iVar3 = *(int *)this;
  *(undefined4 *)((int)param_1 + 0x20) = 1;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_1 + 0x30);
  iVar3 = (**(code **)(iVar3 + 0x30))();
  FUN_beaf2e20(param_1,iVar3);
  iVar3 = *(int *)((int)this + 0x34);
  iVar1 = *(int *)(iVar3 + 0x18);
  *(int *)((int)param_1 + 0x18) = iVar1;
  *(void **)(iVar3 + 0x18) = param_1;
  *(void **)(iVar1 + 0x1c) = param_1;
  *(int *)((int)param_1 + 0x1c) = iVar3;
  return;
}



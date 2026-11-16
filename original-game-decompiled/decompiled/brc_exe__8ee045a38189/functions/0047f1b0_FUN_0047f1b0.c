
/* ==== FUN_0047f1b0 @ 0047f1b0 ==== 
 * signature: undefined4 __thiscall FUN_0047f1b0(void * this, int * param_1)
 * body: 0047f1b0-0047f20e
 */

undefined4 __thiscall FUN_0047f1b0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x10) + 0x30))(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_00461640(iVar1);
  if (*(int *)(iVar2 + 4) == 0) {
    return 0;
  }
  *param_1 = iVar1;
  puVar3 = (undefined4 *)FUN_00461640(iVar1);
  iVar1 = *(int *)this;
  iVar2 = *(int *)*puVar3;
  param_1[1] = iVar2;
  uVar4 = (**(code **)(iVar1 + 0x4c))(param_1,iVar2 + 8);
  return uVar4;
}




/* ==== FUN_0045fad0 @ 0045fad0 ==== 
 * signature: bool __thiscall FUN_0045fad0(void * this, undefined4 param_1)
 * body: 0045fad0-0045fb15
 */

bool __thiscall FUN_0045fad0(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 4))(1);
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x24))();
  piVar2 = (int *)FUN_00465410();
  uVar3 = (**(code **)(*piVar2 + 4))(param_1);
  (**(code **)(iVar1 + 0x18))(uVar3);
  return *(int *)((int)this + 0x24) != 0;
}




/* ==== FUN_0047e3e0 @ 0047e3e0 ==== 
 * signature: undefined __thiscall FUN_0047e3e0(void * this, int param_1, short param_2)
 * body: 0047e3e0-0047e435
 */

void __thiscall FUN_0047e3e0(void *this,int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && ((*(int *)(param_1 + 0x14) == 0 || (param_2 != 0)))) {
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
    }
    iVar1 = *(int *)((int)this + 0x10);
    uVar2 = (**(code **)(iVar1 + 0x30))(*(undefined4 *)(param_1 + 0x10),uVar2);
    uVar2 = (**(code **)(iVar1 + 0x34))(uVar2);
    (**(code **)(*(int *)this + 0x48))(uVar2);
  }
  return;
}



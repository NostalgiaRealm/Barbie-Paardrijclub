
/* ==== FUN_0047f180 @ 0047f180 ==== 
 * signature: bool __thiscall FUN_0047f180(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0047f180-0047f1aa
 */

bool __thiscall FUN_0047f180(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x10);
  uVar1 = (**(code **)(iVar2 + 0x30))(param_1,param_2);
  iVar2 = (**(code **)(iVar2 + 0x34))(uVar1);
  return iVar2 != 0;
}



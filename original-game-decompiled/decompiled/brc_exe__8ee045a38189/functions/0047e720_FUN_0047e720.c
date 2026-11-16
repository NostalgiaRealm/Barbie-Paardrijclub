
/* ==== FUN_0047e720 @ 0047e720 ==== 
 * signature: undefined4 __thiscall FUN_0047e720(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0047e720-0047e757
 */

undefined4 __thiscall FUN_0047e720(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x10);
  uVar1 = (**(code **)(iVar2 + 0x30))(param_1,param_2);
  iVar2 = (**(code **)(iVar2 + 0x34))(uVar1);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
    return 1;
  }
  return 0;
}



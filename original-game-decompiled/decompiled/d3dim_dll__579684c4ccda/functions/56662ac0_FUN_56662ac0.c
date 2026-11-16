
/* ==== FUN_56662ac0 @ 56662ac0 ==== 
 * signature: undefined __cdecl FUN_56662ac0(int param_1)
 * body: 56662ac0-56662b15
 */

void __cdecl FUN_56662ac0(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = *(int *)(param_1 + 0x54c);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x20),3,0,&local_4);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x20),3,1,param_1 + 0x78);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(iVar1 + 0x20),3,2,&local_4);
  return;
}



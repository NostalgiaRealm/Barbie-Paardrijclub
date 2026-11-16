
/* ==== FUN_5666bd40 @ 5666bd40 ==== 
 * signature: undefined4 __cdecl FUN_5666bd40(int param_1)
 * body: 5666bd40-5666bdb0
 */

undefined4 __cdecl FUN_5666bd40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar4 = 0;
  uVar3 = (*(uint *)(param_1 + 0x28) - param_1 == 0x24) - 1 & *(uint *)(param_1 + 0x28);
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      iVar2 = *(int *)(iVar1 + 0x54c);
      (**(code **)(iVar2 + 0x84))(*(undefined4 *)(iVar2 + 0x88),0x10,iVar4,uVar3 + 0x70);
      iVar4 = iVar4 + 1;
      uVar3 = (*(uint *)(uVar3 + 0x1c) - param_1 == 0x24) - 1 & *(uint *)(uVar3 + 0x1c);
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  FUN_56665ae0(iVar1,*(int *)(param_1 + 0x20));
  return 0;
}



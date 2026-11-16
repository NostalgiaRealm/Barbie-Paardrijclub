
/* ==== FUN_50021ad0 @ 50021ad0 ==== 
 * signature: undefined __cdecl FUN_50021ad0(int param_1, int param_2)
 * body: 50021ad0-50021b67
 */

void __cdecl FUN_50021ad0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    while( true ) {
      FUN_50013fd0(*(int *)(param_1 + 0x10));
      FUN_50013fd0(*(int *)(param_1 + 0x14));
      if (*(int *)(param_1 + 0x4c) != 0) {
        FUN_50014010(*(int *)(param_1 + 0x4c));
      }
      if (0 < *(int *)(param_1 + 0x1c)) {
        FUN_50010ea0(*(int *)(param_1 + 0x20));
      }
      if (*(int *)(param_1 + 0x44) == 0) break;
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x58;
      if (param_2 == 0) {
        return;
      }
    }
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 4;
        iVar1 = iVar1 + 1;
        FUN_50010ea0(*(int *)(*(int *)(param_1 + 0x20) + -4 + iVar2));
        FUN_50010ea0(*(int *)(*(int *)(param_1 + 0x24) + -4 + iVar2));
      } while (iVar1 < *(int *)(param_1 + 0x18));
    }
    FUN_50010ea0(param_1);
  }
  return;
}



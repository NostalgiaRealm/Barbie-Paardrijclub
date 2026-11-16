
/* ==== FUN_500173c0 @ 500173c0 ==== 
 * signature: undefined __cdecl FUN_500173c0(int param_1)
 * body: 500173c0-5001747e
 */

void __cdecl FUN_500173c0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0xb4);
  if (0 < *(int *)(param_1 + 0xac)) {
    do {
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x24;
    } while (iVar4 < *(int *)(param_1 + 0xac));
  }
  local_4 = 0;
  iVar2 = *(int *)(param_1 + 0xc0);
  if (0 < *(int *)(param_1 + 0xb8)) {
    do {
      iVar4 = 0;
      if (0 < *(int *)(iVar2 + 0x18)) {
        iVar5 = 0;
        do {
          iVar1 = *(int *)(*(int *)(iVar2 + 0x20) + iVar5);
          if (*(int *)(iVar1 + 0x18) == *(int *)(iVar1 + 0x1c)) {
            uVar3 = FUN_50010ee0((undefined4 *)(iVar1 + 0x20),*(int *)(iVar1 + 0x1c) * 4 + 0x10);
            if (uVar3 != 0) {
              return;
            }
            *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 4;
          }
          iVar5 = iVar5 + 4;
          iVar4 = iVar4 + 1;
          *(int *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x18) * 4) = iVar2;
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
        } while (iVar4 < *(int *)(iVar2 + 0x18));
      }
      iVar2 = iVar2 + 0x58;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0xb8));
  }
  return;
}



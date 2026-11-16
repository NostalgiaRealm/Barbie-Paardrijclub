
/* ==== FUN_20012620 @ 20012620 ==== 
 * signature: undefined __stdcall FUN_20012620(int param_1)
 * body: 20012620-200126d0
 */

void FUN_20012620(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  if ((param_1 != 0) && ((*(int *)(param_1 + 8) == 4 || (*(int *)(param_1 + 8) == 0x10)))) {
    iVar4 = 0x10;
    *(undefined4 *)(param_1 + 8) = 8;
    puVar3 = (uint *)(param_1 + 0x98);
    FUN_200126e0(param_1);
    iVar1 = *(int *)(param_1 + 4);
    do {
      uVar2 = *puVar3;
      if (0x3f < (int)puVar3[0x110]) {
        FUN_200116a0(iVar1,uVar2 | 0xb0,0x40,0);
      }
      if (0x3f < (int)puVar3[0x50]) {
        *(undefined4 *)(iVar1 + 0x18 + uVar2 * 4) = 0;
      }
      if (0x3f < (int)puVar3[0x70]) {
        FUN_200116a0(iVar1,uVar2 | 0xb0,0x70,0);
      }
      if (0x3f < (int)puVar3[0x40]) {
        _AIL_release_channel_8(iVar1,uVar2 + 1);
      }
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



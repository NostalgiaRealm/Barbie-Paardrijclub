
/* ==== FUN_00419fd0 @ 00419fd0 ==== 
 * signature: undefined __fastcall FUN_00419fd0(int param_1)
 * body: 00419fd0-0041a056
 */

void __fastcall FUN_00419fd0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x30))(1);
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x30))(0);
  FUN_004476e0(s_music_00802960,(byte *)s_faded_008029e0,0,0x3ff00000);
  iVar1 = *(int *)(param_1 + 0xd4);
  if (*(short *)(iVar1 + 0x24) == 0) {
    if (*(short *)(iVar1 + 0x26) == 0) {
      DVar2 = GetTickCount();
      iVar3 = DVar2 + (*(int *)(iVar1 + 0x20) - *(DWORD *)(iVar1 + 0x18));
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x1c);
    }
    *(int *)(iVar1 + 0x1c) = iVar3;
    *(undefined2 *)(iVar1 + 0x24) = 1;
  }
  *(undefined4 *)(iVar1 + 0x20) = 0;
  DVar2 = GetTickCount();
  *(DWORD *)(iVar1 + 0x18) = DVar2;
  *(undefined2 *)(iVar1 + 0x24) = 0;
  FUN_004467e0(param_1);
  return;
}



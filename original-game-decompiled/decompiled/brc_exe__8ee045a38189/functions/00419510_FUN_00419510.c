
/* ==== FUN_00419510 @ 00419510 ==== 
 * signature: undefined __fastcall FUN_00419510(int param_1)
 * body: 00419510-00419564
 */

void __fastcall FUN_00419510(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1b8) + 0x25c);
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
  return;
}



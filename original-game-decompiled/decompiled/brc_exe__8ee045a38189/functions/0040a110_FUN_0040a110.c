
/* ==== FUN_0040a110 @ 0040a110 ==== 
 * signature: undefined __fastcall FUN_0040a110(int param_1)
 * body: 0040a110-0040a164
 */

void __fastcall FUN_0040a110(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xcc);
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



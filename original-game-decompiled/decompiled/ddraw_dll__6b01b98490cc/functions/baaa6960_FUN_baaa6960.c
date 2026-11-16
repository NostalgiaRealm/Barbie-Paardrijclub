
/* ==== FUN_baaa6960 @ baaa6960 ==== 
 * signature: undefined __cdecl FUN_baaa6960(int param_1)
 * body: baaa6960-baaa6a6f
 */

void __cdecl FUN_baaa6960(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  HDC hdc;
  int local_18 [4];
  int local_8;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(param_1 + 4);
  if (((*(uint *)(iVar2 + 4) & 0x40) != 0) && ((*(uint *)(iVar2 + 4) & 0x20) != 0)) {
    SetErrorMode(*(UINT *)(param_1 + 0x28));
    SystemParametersInfoA(0x61,0,local_4,0);
  }
  uVar3 = *(uint *)(iVar2 + 4);
  *(uint *)(iVar2 + 4) = uVar3 & 0xffffffbf;
  *(uint *)(iVar2 + 4) = uVar3 & 0xfffdffbf;
  if (((*(int *)(iVar2 + 0x3fc) != -1) && (*(int *)(iVar2 + 0x410) != 0)) &&
     ((*(byte *)(*(int *)(iVar2 + 0x3fc) * 0x24 + 0x10 + *(int *)(iVar2 + 0x410)) & 1) != 0)) {
    hdc = GetDC((HWND)0x0);
    SetSystemPaletteUse(hdc,1);
    if ((*(int *)(param_1 + 0x2c) != 0) &&
       (iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 4) + 0x24), iVar4 != 0)) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4);
      *puVar1 = *puVar1 & 0xffffffbf;
    }
    ReleaseDC((HWND)0x0,hdc);
  }
  if ((*(uint *)(param_1 + 0xc) & 0x80) == 0) {
    FUN_baab2110(param_1,1);
  }
  pcVar5 = *(code **)(*(int *)(param_1 + 0x40) + 0xa8);
  local_8 = *(int *)(*(int *)(param_1 + 0x40) + 0x28);
  if (local_8 != 0) {
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[0] = iVar2;
    if (pcVar5 == FUN_baac7330) {
      FUN_baac7330(local_18);
    }
    else {
      Ordinal_97(DAT_baadab40);
      (*pcVar5)(&stack0xffffffe4);
      Ordinal_98(DAT_baadab40);
    }
  }
  *(undefined4 *)(iVar2 + 0x3f8) = 0;
  return;
}



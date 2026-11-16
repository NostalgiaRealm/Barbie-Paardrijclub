
/* ==== FUN_00430050 @ 00430050 ==== 
 * signature: undefined __fastcall FUN_00430050(int param_1)
 * body: 00430050-004300f9
 */

void __fastcall FUN_00430050(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  if (*(short *)(param_1 + 0x24) == 0) {
    if (*(short *)(param_1 + 0x26) == 0) {
      DVar1 = GetTickCount();
      uVar2 = DVar1 + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x18));
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x1c);
    }
    if (*(uint *)(param_1 + 0x28) <= uVar2) {
      if (*(short *)(param_1 + 0x24) == 0) {
        if (*(short *)(param_1 + 0x26) == 0) {
          DVar1 = GetTickCount();
          iVar3 = DVar1 + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x18));
        }
        else {
          iVar3 = *(int *)(param_1 + 0x1c);
        }
        *(int *)(param_1 + 0x1c) = iVar3;
        *(undefined2 *)(param_1 + 0x24) = 1;
      }
      (**(code **)(*(int *)(param_1 + 0xc) + 4))(*(undefined4 *)(param_1 + 0x30),0);
      if (*(short *)(param_1 + 0x24) == 0) {
        if (*(short *)(param_1 + 0x26) == 0) {
          DVar1 = GetTickCount();
          iVar3 = DVar1 + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x18));
        }
        else {
          iVar3 = *(int *)(param_1 + 0x1c);
        }
        *(int *)(param_1 + 0x1c) = iVar3;
        *(undefined2 *)(param_1 + 0x24) = 1;
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
      DVar1 = GetTickCount();
      *(DWORD *)(param_1 + 0x18) = DVar1;
      *(undefined2 *)(param_1 + 0x24) = 0;
    }
  }
  return;
}



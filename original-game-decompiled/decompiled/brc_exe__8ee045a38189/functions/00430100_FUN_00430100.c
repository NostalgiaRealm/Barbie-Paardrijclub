
/* ==== FUN_00430100 @ 00430100 ==== 
 * signature: undefined __fastcall FUN_00430100(int param_1)
 * body: 00430100-00430144
 */

void __fastcall FUN_00430100(int param_1)

{
  DWORD DVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x24) == 0) {
    if (*(short *)(param_1 + 0x26) == 0) {
      DVar1 = GetTickCount();
      iVar2 = DVar1 + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x18));
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar2;
    *(undefined2 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x20) = 0;
    DVar1 = GetTickCount();
    *(DWORD *)(param_1 + 0x18) = DVar1;
    *(undefined2 *)(param_1 + 0x24) = 0;
  }
  return;
}



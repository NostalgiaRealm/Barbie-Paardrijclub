
/* ==== FUN_00456ec0 @ 00456ec0 ==== 
 * signature: undefined __fastcall FUN_00456ec0(int param_1)
 * body: 00456ec0-00456ef2
 */

void __fastcall FUN_00456ec0(int param_1)

{
  DWORD DVar1;
  
  if (*(short *)(param_1 + 0x68) != 0) {
    DVar1 = GetTickCount();
    if ((*(short *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x58) == 0x65)) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (DVar1 - *(int *)(param_1 + 0x6c));
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined2 *)(param_1 + 0x68) = 0;
  }
  return;
}




/* ==== FUN_00456ea0 @ 00456ea0 ==== 
 * signature: undefined __fastcall FUN_00456ea0(int param_1)
 * body: 00456ea0-00456eb9
 */

void __fastcall FUN_00456ea0(int param_1)

{
  DWORD DVar1;
  
  if (*(short *)(param_1 + 0x68) == 0) {
    *(undefined2 *)(param_1 + 0x68) = 1;
    DVar1 = GetTickCount();
    *(DWORD *)(param_1 + 0x6c) = DVar1;
  }
  return;
}



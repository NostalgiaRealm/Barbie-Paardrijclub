
/* ==== FUN_00409ac0 @ 00409ac0 ==== 
 * signature: undefined __fastcall FUN_00409ac0(int param_1)
 * body: 00409ac0-00409ae5
 */

void __fastcall FUN_00409ac0(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (1000 < DVar1 - *(int *)(param_1 + 0x24)) {
    FUN_00409a60((void *)(param_1 + -4),(ushort)(*(short *)(param_1 + 0x20) == 0));
  }
  return;
}



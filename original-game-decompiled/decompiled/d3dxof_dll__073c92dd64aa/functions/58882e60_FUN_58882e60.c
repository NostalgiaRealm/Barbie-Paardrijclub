
/* ==== FUN_58882e60 @ 58882e60 ==== 
 * signature: undefined4 __stdcall FUN_58882e60(int param_1)
 * body: 58882e60-58882e97
 */

undefined4 FUN_58882e60(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 4);
  }
  uVar2 = FUN_588866a0(puVar1);
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}



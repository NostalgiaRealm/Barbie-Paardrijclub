
/* ==== FUN_70009bd0 @ 70009bd0 ==== 
 * signature: undefined4 * __stdcall FUN_70009bd0(HWND param_1)
 * body: 70009bd0-70009c53
 */

undefined4 * FUN_70009bd0(HWND param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LONG LVar3;
  DWORD DVar4;
  
  puVar1 = FUN_70009a60(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = FUN_70009b10(param_1,(HANDLE)0x0,2);
    puVar1 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[6] = 0;
      puVar2[5] = FUN_70009ba0;
      LVar3 = GetWindowLongA(param_1,-4);
      puVar2[7] = LVar3;
      *puVar2 = 1;
      DVar4 = GetWindowThreadProcessId(param_1,(LPDWORD)0x0);
      puVar2[3] = DVar4;
      LVar3 = SetWindowLongA(param_1,-4,0x7000a0a0);
      puVar2[7] = LVar3;
      if (LVar3 != 0) {
        FUN_70001090();
        return puVar2;
      }
      puVar1 = (undefined4 *)0x0;
      FUN_70009ae0(param_1,puVar2);
    }
  }
  return puVar1;
}



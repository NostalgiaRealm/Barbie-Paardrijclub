
/* ==== FUN_700057f0 @ 700057f0 ==== 
 * signature: undefined4 __stdcall FUN_700057f0(int param_1)
 * body: 700057f0-7000583e
 */

undefined4 FUN_700057f0(int param_1)

{
  SHORT SVar1;
  undefined4 local_8;
  uint local_4;
  
  local_8 = *(undefined4 *)(param_1 + 0xc);
  local_4 = 0;
  SVar1 = GetAsyncKeyState(0x15);
  if (SVar1 < 0) {
    local_4 = local_4 | 1;
  }
  SVar1 = GetAsyncKeyState(0x14);
  if (SVar1 < 0) {
    local_4 = local_4 | 2;
  }
  FUN_70008ab0(&local_8);
  return 1;
}




/* ==== FUN_00446870 @ 00446870 ==== 
 * signature: undefined __stdcall FUN_00446870(int param_1, undefined4 param_2)
 * body: 00446870-004468ac
 */

void FUN_00446870(int param_1,undefined4 param_2)

{
  undefined1 *local_c;
  undefined4 local_8;
  
  local_c = *(undefined1 **)(param_1 + 0x100);
  if (local_c == (undefined1 *)0x0) {
    local_c = &DAT_008098d4;
  }
  local_8 = param_2;
  (**(code **)(*DAT_0080a304 + 4))(0x6c,&local_c);
  return;
}



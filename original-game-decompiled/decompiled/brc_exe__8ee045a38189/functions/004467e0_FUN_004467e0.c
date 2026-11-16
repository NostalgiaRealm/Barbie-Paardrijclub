
/* ==== FUN_004467e0 @ 004467e0 ==== 
 * signature: undefined __fastcall FUN_004467e0(int param_1)
 * body: 004467e0-0044680e
 */

void __fastcall FUN_004467e0(int param_1)

{
  undefined1 *local_c [3];
  
  local_c[0] = *(undefined1 **)(param_1 + 0x88);
  if (local_c[0] == (undefined1 *)0x0) {
    local_c[0] = &DAT_008098d4;
  }
  (**(code **)(*DAT_0080a304 + 4))(0x69,local_c);
  return;
}



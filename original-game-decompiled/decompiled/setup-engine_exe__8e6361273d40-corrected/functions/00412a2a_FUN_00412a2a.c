
/* ==== FUN_00412a2a @ 00412a2a ==== 
 * signature: undefined __register FUN_00412a2a(int * param_1)
 * body: 00412a2a-00412a2b
 */

void FUN_00412a2a(int *param_1)

{
  (**(code **)(*param_1 + 0x28))(param_1,0,0);
  if ((HWND)param_1[9] != (HWND)0x0) {
    SendMessageA((HWND)param_1[9],0xb015,0,0);
  }
  return;
}



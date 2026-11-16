
/* ==== FUN_00430df0 @ 00430df0 ==== 
 * signature: undefined __register FUN_00430df0(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00430df0-00430e17
 */

void FUN_00430df0(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_4;
  local_8 = param_5;
  local_10 = param_3;
  SendMessageA(param_1,0x4a,param_2,(LPARAM)&local_10);
  return;
}



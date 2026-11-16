
/* ==== _CopyData@20 @ 10001060 ==== 
 * signature: undefined __stdcall _CopyData@20(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001060-10001097
 */

void _CopyData_20(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x1060  1  _CopyData@20 */
  local_c = param_3;
  local_8 = param_4;
  local_4 = param_5;
  SendMessageA(param_1,0x4a,param_2,(LPARAM)&local_c);
  return;
}



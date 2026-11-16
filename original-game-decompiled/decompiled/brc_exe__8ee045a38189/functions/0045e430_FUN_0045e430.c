
/* ==== FUN_0045e430 @ 0045e430 ==== 
 * signature: LRESULT __stdcall FUN_0045e430(HWND param_1, UINT param_2, WPARAM param_3, undefined4 param_4)
 * body: 0045e430-0045e4f3
 */

LRESULT FUN_0045e430(HWND param_1,UINT param_2,WPARAM param_3,undefined4 param_4)

{
  LRESULT LVar1;
  int unaff_EBX;
  HWND local_2c;
  UINT local_28;
  WPARAM local_24;
  undefined4 local_20;
  int local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined4 local_4;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_2c = param_1;
  local_28 = param_2;
  local_24 = param_3;
  local_20 = param_4;
  if (((DAT_0080a500 != (int *)0x0) &&
      ((**(code **)(*DAT_0080a500 + 8))(&local_2c,&local_1c), local_1c != 0)) &&
     (DAT_0080e9c8 != (undefined4 *)0x0)) {
    if (local_1c == 9) {
      return 0;
    }
    (**(code **)*DAT_0080e9c8)(0xffffff9b,&local_1c);
    return 0;
  }
  (**(code **)(DAT_008253a8 + 4))(0xffffff94,&local_2c);
  if (unaff_EBX == 0) {
    return 0;
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_2);
  return LVar1;
}



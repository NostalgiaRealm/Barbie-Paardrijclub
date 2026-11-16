
/* ==== FUN_004140c4 @ 004140c4 ==== 
 * signature: LRESULT __register FUN_004140c4(HWND param_1, uint param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 004140c4-0041410b
 */

LRESULT FUN_004140c4(HWND param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
                    undefined4 param_5)

{
  LRESULT LVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  LVar1 = 0;
  if (param_1 != (HWND)0x0) {
    local_18 = *param_4;
    local_14 = param_4[1];
    local_c = param_5;
    local_10 = param_3;
    local_8 = param_3;
    LVar1 = SendMessageA(param_1,0xb02f,param_2 & 0x7f,(LPARAM)&local_18);
  }
  return LVar1;
}



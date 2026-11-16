
/* ==== FUN_004140c1 @ 004140c1 ==== 
 * signature: LRESULT __register FUN_004140c1(HWND param_1, uint param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 004140c1-004140c3
 */

LRESULT FUN_004140c1(HWND param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
                    undefined4 param_5)

{
  LRESULT LVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  LVar1 = 0;
  if (param_1 != (HWND)0x0) {
    uStack_18 = *param_4;
    uStack_14 = param_4[1];
    uStack_c = param_5;
    uStack_10 = param_3;
    uStack_8 = param_3;
    LVar1 = SendMessageA(param_1,0xb02f,param_2 & 0x7f,(LPARAM)&uStack_18);
  }
  return LVar1;
}




/* ==== FUN_00430ded @ 00430ded ==== 
 * signature: undefined __register FUN_00430ded(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00430ded-00430def
 */

void FUN_00430ded(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_4;
  uStack_8 = param_5;
  uStack_10 = param_3;
  SendMessageA(param_1,0x4a,param_2,(LPARAM)&uStack_10);
  return;
}



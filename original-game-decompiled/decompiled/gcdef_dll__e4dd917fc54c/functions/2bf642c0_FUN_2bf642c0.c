
/* ==== FUN_2bf642c0 @ 2bf642c0 ==== 
 * signature: undefined __cdecl FUN_2bf642c0(undefined4 * param_1, HWND param_2)
 * body: 2bf642c0-2bf64376
 */

void __cdecl FUN_2bf642c0(undefined4 *param_1,HWND param_2)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79ae4 + 2);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79ae4 + 3);
  }
  iVar1 = param_1[1];
  if (iVar1 < 3) {
    param_1[1] = 2;
  }
  else if (iVar1 < 4) {
    param_1[1] = 4;
  }
  else if (iVar1 < 6) {
    param_1[1] = 6;
  }
  else if (iVar1 < 8) {
    param_1[1] = 8;
  }
  else {
    param_1[1] = 10;
    if (9 < iVar1) {
      param_1[1] = 0xe;
    }
  }
  FUN_2bf665e0((int)(param_1 + 5),0);
  FUN_2bf64380(param_1,param_2,1);
  return;
}




/* ==== FUN_1028_1da8 @ 1028:1da8 ==== 
 * signature: undefined __stdcall16far FUN_1028_1da8(void)
 * body: 1028:1da8-1028:1de0;1028:1de2-1028:1df7
 */

void __stdcall16far FUN_1028_1da8(int param_1)

{
  undefined2 unaff_CS;
  
  if (param_1 != 0) {
    if (DAT_1060_08b6 == param_1) {
      RESTOREDC(unaff_CS,DAT_1060_08bc);
      FUN_1028_14d8(0,0,0,0,0,param_1);
      DAT_1060_08ba = 0;
      return;
    }
    FUN_1028_14d8(0,0,0,0,0,param_1);
    FUN_1028_1c3e(param_1);
  }
  return;
}



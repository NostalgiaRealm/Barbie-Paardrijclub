
/* ==== FUN_1010_030e @ 1010:030e ==== 
 * signature: undefined __stdcall16far FUN_1010_030e(void)
 * body: 1010:030e-1010:032f
 */

void __stdcall16far FUN_1010_030e(undefined2 param_1,undefined4 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1060;
  uVar1 = param_2._2_2_;
  GDISELECTPALETTE(unaff_CS,param_1);
  GDIREALIZEPALETTE(0x1070,param_2._2_2_,uVar1,uVar2);
  return;
}



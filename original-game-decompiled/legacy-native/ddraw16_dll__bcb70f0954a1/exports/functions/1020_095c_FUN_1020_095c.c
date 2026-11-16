
/* ==== FUN_1020_095c @ 1020:095c ==== 
 * signature: undefined __stdcall16far FUN_1020_095c(void)
 * body: 1020:095c-1020:0972;1020:0974-1020:099e
 */

undefined2 __stdcall16far FUN_1020_095c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_3 == 0x2f) {
    uVar1 = 0;
  }
  else {
    FUN_1020_093c(0,0x1060);
    uVar1 = SYSTEMPARAMETERSINFO(unaff_CS,param_1,param_2);
    FUN_1020_093c();
  }
  return uVar1;
}



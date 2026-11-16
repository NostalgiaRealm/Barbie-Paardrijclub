
/* ==== FUN_1028_1c3e @ 1028:1c3e ==== 
 * signature: undefined __stdcall16near FUN_1028_1c3e(void)
 * body: 1028:1c3e-1028:1c6b
 */

undefined2 FUN_1028_1c3e(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_1 != 0) {
    uVar1 = FUN_1028_0000(param_1);
    uVar1 = SELECTOBJECT(unaff_CS,uVar1);
    DELETEDC(0x1070,param_1);
    DELETEOBJECT(0x1070,uVar1);
  }
  return 1;
}



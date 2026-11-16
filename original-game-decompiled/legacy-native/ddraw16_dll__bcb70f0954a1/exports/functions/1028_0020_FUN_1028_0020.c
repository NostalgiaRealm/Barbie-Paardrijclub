
/* ==== FUN_1028_0020 @ 1028:0020 ==== 
 * signature: undefined __cdecl16far FUN_1028_0020(void)
 * body: 1028:0020-1028:004e
 */

undefined2 __cdecl16far FUN_1028_0020(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar1 = SETHOOKFLAGS(unaff_CS,2);
  uVar2 = SELECTOBJECT(0x1070,param_2);
  SETHOOKFLAGS(0x1070,uVar1);
  return uVar2;
}



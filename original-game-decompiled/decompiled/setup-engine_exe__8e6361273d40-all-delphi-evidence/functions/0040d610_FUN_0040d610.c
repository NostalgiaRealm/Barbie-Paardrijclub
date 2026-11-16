
/* ==== FUN_0040d610 @ 0040d610 ==== 
 * signature: int __register FUN_0040d610(int param_1, undefined4 param_2, HMODULE param_3, LPCSTR param_4, undefined * param_5)
 * body: 0040d610-0040d65e
 */

int FUN_0040d610(int param_1,undefined4 param_2,HMODULE param_3,LPCSTR param_4,undefined *param_5)

{
  LPCSTR pCVar1;
  HMODULE extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00402bb4(param_1,0,param_3);
  pCVar1 = FUN_004037bc(param_5);
  FUN_0040d6d4(param_1,param_3,pCVar1,param_4);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}




/* ==== FUN_5a001f60 @ 5a001f60 ==== 
 * signature: undefined4 __stdcall FUN_5a001f60(undefined4 param_1, byte * param_2, undefined4 * param_3)
 * body: 5a001f60-5a001fe2
 */

undefined4 FUN_5a001f60(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  *param_3 = 0;
  bVar1 = FUN_5a001ff0(param_2,&DAT_5a0178ac);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar1 = FUN_5a001ff0(param_2,&DAT_5a017680);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 0x80004002;
    }
    *param_3 = param_1;
  }
  else {
    *param_3 = param_1;
  }
  (**(code **)(*(int *)*param_3 + 4))(*param_3);
  return 0;
}



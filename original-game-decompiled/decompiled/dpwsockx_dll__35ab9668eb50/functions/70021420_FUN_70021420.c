
/* ==== FUN_70021420 @ 70021420 ==== 
 * signature: undefined4 __cdecl FUN_70021420(undefined2 param_1)
 * body: 70021420-7002146e
 */

undefined4 __cdecl FUN_70021420(undefined2 param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_10;
  DWORD local_c;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  local_c = GetCurrentProcessId();
  uStack_6 = 0;
  local_4 = 0;
  local_10 = 2;
  local_8 = param_1;
  bVar1 = FUN_70021280(&local_10);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return CONCAT22(local_4,uStack_6);
  }
  return 0x80004005;
}



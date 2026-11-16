
/* ==== FUN_0045c490 @ 0045c490 ==== 
 * signature: undefined4 * __fastcall FUN_0045c490(undefined4 * param_1)
 * body: 0045c490-0045c4e8
 */

undefined4 * __fastcall FUN_0045c490(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec3fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4b58;
  puVar1 = operator_new(0xc);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00493540(puVar1);
  }
  param_1[1] = puVar1;
  ExceptionList = local_c;
  return param_1;
}



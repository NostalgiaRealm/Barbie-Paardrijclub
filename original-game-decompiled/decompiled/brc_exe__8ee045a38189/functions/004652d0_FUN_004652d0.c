
/* ==== FUN_004652d0 @ 004652d0 ==== 
 * signature: undefined4 * __fastcall FUN_004652d0(undefined4 * param_1)
 * body: 004652d0-00465388
 */

undefined4 * __fastcall FUN_004652d0(undefined4 *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eca86;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar2 = 0xffbf;
  local_4 = 1;
  *param_1 = &PTR_FUN_007f4da0;
  param_1[7] = 0;
  piVar1 = (int *)FUN_00481a50();
  FUN_004656c0(param_1,FUN_00481730,piVar1,uVar2);
  uVar2 = 0xffff;
  piVar1 = (int *)FUN_004717c0();
  FUN_004656c0(param_1,FUN_004717d0,piVar1,uVar2);
  uVar2 = 0xff81;
  piVar1 = (int *)FUN_00496df0();
  FUN_004656c0(param_1,FUN_00496e00,piVar1,uVar2);
  uVar2 = 0xff81;
  piVar1 = (int *)FUN_00496bc0();
  FUN_004656c0(param_1,FUN_00496be0,piVar1,uVar2);
  uVar2 = 0xfffe;
  piVar1 = (int *)FUN_00471260();
  FUN_004656c0(param_1,FUN_00471270,piVar1,uVar2);
  ExceptionList = local_c;
  return param_1;
}



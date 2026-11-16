
/* ==== FUN_004078d2 @ 004078d2 ==== 
 * signature: undefined4 __cdecl FUN_004078d2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 004078d2-0040796d
 */

undefined4 __cdecl
FUN_004078d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040d2d8;
  pcStack_10 = FUN_00409f90;
  local_14 = ExceptionList;
  DAT_0040fd4c = param_1;
  DAT_0040fd50 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_00405b53(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00407998();
  ExceptionList = local_14;
  return uVar1;
}



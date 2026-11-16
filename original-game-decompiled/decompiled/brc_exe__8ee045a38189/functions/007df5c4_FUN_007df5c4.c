
/* ==== FUN_007df5c4 @ 007df5c4 ==== 
 * signature: undefined4 __cdecl FUN_007df5c4(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 007df5c4-007df65f
 */

undefined4 __cdecl
FUN_007df5c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_007f6b78;
  pcStack_10 = FUN_007e2118;
  local_14 = ExceptionList;
  DAT_00861560 = param_1;
  DAT_00861564 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_007ddac0(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_007df68a();
  ExceptionList = local_14;
  return uVar1;
}



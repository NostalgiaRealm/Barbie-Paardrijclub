
/* ==== FUN_baac83e0 @ baac83e0 ==== 
 * signature: undefined4 __cdecl FUN_baac83e0(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4)
 * body: baac83e0-baac846f
 */

undefined4 __cdecl
FUN_baac83e0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  HANDLE pvVar1;
  CHAR local_1b0 [64];
  undefined4 local_170 [4];
  undefined4 local_160;
  undefined4 local_14;
  undefined4 local_c;
  
  local_160 = param_1;
  local_c = param_3;
  local_14 = param_4;
  local_170[0] = 0xe;
  FUN_baac7fe0(local_170);
  wsprintfA(local_1b0,s___DDHelpModeSetEvent_d___baad9728,param_4);
  pvVar1 = OpenEventA(0x100000,0,local_1b0);
  if (pvVar1 == (HANDLE)0x0) {
    *param_2 = 0;
    return 0;
  }
  *param_2 = pvVar1;
  return 1;
}



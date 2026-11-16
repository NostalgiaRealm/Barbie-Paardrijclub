
/* ==== FUN_700089c0 @ 700089c0 ==== 
 * signature: uint __stdcall FUN_700089c0(undefined4 * param_1)
 * body: 700089c0-700089f9
 */

uint FUN_700089c0(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(uint *)*param_1 & 8) == 0) {
    if (param_1[1] != 0) {
      uVar1 = (*DAT_7001043c)(param_1[1]);
      param_1[1] = uVar1;
    }
    uVar2 = FUN_70008880(0x105,param_1,8,(LPVOID)0x0,0);
    return uVar2;
  }
  return 0;
}



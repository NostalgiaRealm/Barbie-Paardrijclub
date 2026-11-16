
/* ==== FUN_7004d4b0 @ 7004d4b0 ==== 
 * signature: uint __cdecl FUN_7004d4b0(undefined4 * param_1)
 * body: 7004d4b0-7004d4ce
 */

uint __cdecl FUN_7004d4b0(undefined4 *param_1)

{
  uint uVar1;
  
  if (*(int *)*param_1 == 3) {
    uVar1 = 0x58;
    if (0x57 < (uint)param_1[1]) {
      return param_1[1];
    }
  }
  else {
    uVar1 = param_1[1];
  }
  return uVar1;
}



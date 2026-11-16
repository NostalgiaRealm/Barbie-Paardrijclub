
/* ==== FUN_5888c5d0 @ 5888c5d0 ==== 
 * signature: undefined4 __cdecl FUN_5888c5d0(int * param_1)
 * body: 5888c5d0-5888c60c
 */

undefined4 __cdecl FUN_5888c5d0(int *param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 3) & 0x40) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  FUN_5888dee0((uint)param_1);
  uVar1 = FUN_5888c610(param_1);
  FUN_5888df50((uint)param_1);
  return uVar1;
}



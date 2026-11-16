
/* ==== FUN_500335a0 @ 500335a0 ==== 
 * signature: undefined4 __cdecl FUN_500335a0(int param_1, undefined4 param_2, int param_3)
 * body: 500335a0-500335c8
 */

undefined4 __cdecl FUN_500335a0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_500335d0(param_1,param_2,*(int *)(param_3 + 0x2c),param_3);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  return 0;
}



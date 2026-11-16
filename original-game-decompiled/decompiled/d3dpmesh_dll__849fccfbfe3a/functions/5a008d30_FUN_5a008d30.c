
/* ==== FUN_5a008d30 @ 5a008d30 ==== 
 * signature: undefined4 __cdecl FUN_5a008d30(int * param_1, undefined4 param_2)
 * body: 5a008d30-5a008d6e
 */

undefined4 __cdecl FUN_5a008d30(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_8;
  
  (**(code **)(*param_1 + 0x20))(param_1,param_2,4,&local_8);
  if (local_8 == 4) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x88760314;
  }
  return uVar1;
}




/* ==== FUN_5a008e80 @ 5a008e80 ==== 
 * signature: undefined4 __cdecl FUN_5a008e80(int * param_1, SIZE_T param_2)
 * body: 5a008e80-5a008ee9
 */

undefined4 __cdecl FUN_5a008e80(int *param_1,SIZE_T param_2)

{
  undefined4 uVar1;
  SIZE_T local_c;
  LPVOID local_8;
  
  local_8 = FUN_5a001150(param_2);
  (**(code **)(*param_1 + 0x20))(param_1,local_8,param_2,&local_c);
  FUN_5a001180(local_8);
  if (param_2 == local_c) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x88760314;
  }
  return uVar1;
}



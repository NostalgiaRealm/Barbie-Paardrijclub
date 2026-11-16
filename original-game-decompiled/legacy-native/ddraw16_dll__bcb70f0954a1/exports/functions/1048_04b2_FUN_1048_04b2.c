
/* ==== FUN_1048_04b2 @ 1048:04b2 ==== 
 * signature: undefined __stdcall16far FUN_1048_04b2(void)
 * body: 1048:04b2-1048:0509
 */

long __stdcall16far FUN_1048_04b2(ulong param_1,long param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined1 local_4c [4];
  long local_48;
  
  uVar1 = 0x1060;
  FUN_1048_0182(param_3,local_4c);
  if (local_48 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if (param_1 < 0xd8) {
      return 0;
    }
    FUN_1048_0034((int)param_2,param_2._2_2_,local_48,0,uVar1);
  }
  return local_48;
}



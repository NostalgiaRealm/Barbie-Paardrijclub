
/* ==== FUN_5a008c80 @ 5a008c80 ==== 
 * signature: undefined4 __cdecl FUN_5a008c80(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 5a008c80-5a008d26
 */

undefined4 __cdecl
FUN_5a008c80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *local_c;
  int *local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2,param_3,&local_8);
  if (iVar1 < 0) {
    uVar2 = 0x88760314;
  }
  else {
    iVar1 = (**(code **)*local_8)(local_8,&DAT_5a017140,&local_c);
    if (iVar1 < 0) {
      (**(code **)(*local_8 + 8))(local_8);
      uVar2 = 0x88760314;
    }
    else {
      iVar1 = (**(code **)(*local_c + 0x18))(local_c,param_5);
      if (iVar1 < 0) {
        uVar2 = 0x88760314;
      }
      else {
        (**(code **)(*local_8 + 8))(local_8);
        *param_4 = local_c;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



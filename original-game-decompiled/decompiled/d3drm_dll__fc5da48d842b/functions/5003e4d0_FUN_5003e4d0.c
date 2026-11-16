
/* ==== FUN_5003e4d0 @ 5003e4d0 ==== 
 * signature: undefined4 __cdecl FUN_5003e4d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 5003e4d0-5003e537
 */

undefined4 __cdecl
FUN_5003e4d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004fc28);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(local_4 + 0xac) = param_3;
  *(undefined4 *)(local_4 + 0xa8) = param_4;
  uVar2 = (**(code **)(**(int **)(local_4 + 0x9c) + 0xc))
                    (*(int **)(local_4 + 0x9c),param_2,param_5,param_6);
  return uVar2;
}




/* ==== FUN_50016e00 @ 50016e00 ==== 
 * signature: undefined4 __cdecl FUN_50016e00(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 50016e00-50016e41
 */

undefined4 __cdecl
FUN_50016e00(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_5001a450(param_1,*(int *)(param_3 + 0x2c));
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x34))
                      (iVar1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  return 0;
}



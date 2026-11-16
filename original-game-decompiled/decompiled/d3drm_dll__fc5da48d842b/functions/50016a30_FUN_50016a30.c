
/* ==== FUN_50016a30 @ 50016a30 ==== 
 * signature: undefined4 __cdecl FUN_50016a30(int param_1, int param_2)
 * body: 50016a30-50016a80
 */

undefined4 __cdecl FUN_50016a30(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_50018bc0(param_1,param_2);
  if (iVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  uVar2 = (**(code **)(PTR_PTR_5004e760 + 0x24))(param_1,param_2);
  return uVar2;
}



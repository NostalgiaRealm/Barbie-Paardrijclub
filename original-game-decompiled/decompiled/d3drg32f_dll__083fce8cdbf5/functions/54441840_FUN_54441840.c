
/* ==== FUN_54441840 @ 54441840 ==== 
 * signature: undefined __cdecl FUN_54441840(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 54441840-544418e3
 */

void __cdecl
FUN_54441840(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = (**(code **)(iVar1 + 0x204))(*(undefined4 *)(iVar1 + 0x208),0x40,param_2,&local_4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(iVar1 + 0x104))(*(undefined4 *)(iVar1 + 0x108),0x20,0,param_1 + 200);
    if (iVar2 == 0) {
      (**(code **)(*(int *)(param_1 + 0x344) + 0x340))
                (param_1,local_4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
      (**(code **)(iVar1 + 0x114))(*(undefined4 *)(iVar1 + 0x118),0x22,0,0);
    }
  }
  return;
}




/* ==== FUN_50031810 @ 50031810 ==== 
 * signature: undefined4 __cdecl FUN_50031810(undefined4 param_1, int param_2, int param_3)
 * body: 50031810-500318b4
 */

undefined4 __cdecl FUN_50031810(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_40 [14];
  int iStack_8;
  
  iVar1 = *(int *)(param_3 + 0x2c);
  piVar2 = *(int **)(iVar1 + 0x1ec);
  FUN_50028420(local_40,param_2 + 0xf0);
  (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(param_3 + 0x1b6),local_40);
  iVar3 = (**(code **)(PTR_PTR_5004fa20 + 0x38))(iStack_8,param_2,param_3);
  if (iVar3 != 0) {
    return DAT_50051afc;
  }
  FUN_50031500(*(undefined4 **)(param_3 + 0x1be),8,0x1e,0);
  FUN_50031660(*(undefined4 **)(param_3 + 0x1be));
  uVar4 = (**(code **)(iStack_8 + 0x9c))(iStack_8,*(undefined4 *)(iStack_8 + 0xa0),1,iVar1,param_3);
  return uVar4;
}



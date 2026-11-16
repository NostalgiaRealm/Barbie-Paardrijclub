
/* ==== FUN_50010900 @ 50010900 ==== 
 * signature: uint __cdecl FUN_50010900(int param_1, int param_2, int param_3)
 * body: 50010900-500109d1
 */

uint __cdecl FUN_50010900(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_40 [14];
  int iStack_8;
  undefined4 uStack_4;
  
  iVar3 = *(int *)(param_3 + 0x2c);
  if (*(int *)(param_1 + 0x9c) == 0) {
    return 0;
  }
  if (iVar3 == 0) {
    uVar2 = FUN_500134b0(0x8876030d);
    return uVar2;
  }
  piVar1 = *(int **)(iVar3 + 0x1ec);
  FUN_50028420(local_40,param_2 + 0xf0);
  (**(code **)(*piVar1 + 0x40))(piVar1,*(undefined4 *)(param_3 + 0x1b6),local_40);
  FUN_50010d90(param_1 + 0x9c,iVar3);
  iVar3 = (**(code **)(PTR_PTR_5004ded0 + 0x38))(iStack_8,uStack_4,param_3);
  if (iVar3 == 0) {
    uVar2 = FUN_500109e0(iStack_8,*(int ****)(param_3 + 0x2c),param_3,uStack_4,
                         *(undefined4 *)(param_3 + 0x1a6));
    if (uVar2 == 0) {
      return 0;
    }
  }
  return DAT_50051afc;
}



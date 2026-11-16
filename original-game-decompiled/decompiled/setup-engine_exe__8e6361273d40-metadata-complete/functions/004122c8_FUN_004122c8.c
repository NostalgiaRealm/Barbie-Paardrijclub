
/* ==== FUN_004122c8 @ 004122c8 ==== 
 * signature: undefined __register FUN_004122c8(int * param_1, int param_2, int param_3)
 * body: 004122c8-0041237d
 */

void FUN_004122c8(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_EDX;
  
  iVar2 = param_3;
  iVar3 = param_2;
  if (*(int *)(param_3 + 0x44) != 0) {
    uVar1 = FUN_00409338(0x410ee8,CONCAT31((int3)((uint)param_2 >> 8),1),0xf036);
    FUN_004031a0(uVar1);
    iVar2 = extraout_ECX;
    iVar3 = extraout_EDX;
  }
  if (param_1[0xf] == 0) {
    iVar2 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)iVar3 >> 8),1),iVar2);
    param_1[0xf] = iVar2;
  }
  iVar2 = param_2 + -1;
  if ((-1 < iVar2) && (iVar2 < *(int *)(param_1[0xf] + 8))) {
    iVar3 = FUN_0040b954((undefined4 *)param_1[0xf],iVar2);
    if (*(byte *)(param_3 + 0x2d) < *(byte *)(iVar3 + 0x2d)) {
      iVar2 = FUN_0040b954((undefined4 *)param_1[0xf],iVar2);
      TMenuItem_set_GroupIndex(param_3,*(byte *)(iVar2 + 0x2d));
    }
  }
  FUN_00411ed0((int)param_1,param_2,*(byte *)(param_3 + 0x2d));
  FUN_0040b9bc((int *)param_1[0xf],param_2,param_3);
  *(int **)(param_3 + 0x44) = param_1;
  *(int **)(param_3 + 0x8c) = param_1;
  *(code **)(param_3 + 0x88) = FUN_0041248c;
  if (param_1[9] != 0) {
    FUN_00411e94(param_1);
  }
  (**(code **)(*param_1 + 0x28))(param_1,1);
  return;
}



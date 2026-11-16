
/* ==== FUN_beaf5de0 @ beaf5de0 ==== 
 * signature: undefined4 __stdcall FUN_beaf5de0(undefined4 * param_1, int param_2, uint param_3, int * param_4)
 * body: beaf5de0-beaf5f2c
 */

undefined4 FUN_beaf5de0(undefined4 *param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + 0x1c);
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_2 == 0) && (param_4 == (int *)0x0)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  psVar4 = *(short **)(iVar1 + 0x10);
  if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar1 + 0x20) & 0x1000) == 0)) {
    if (((param_1[0x6a] & 1) != 0) &&
       (psVar4 = *(short **)(param_1[10] + 0x28), psVar4 == (short *)0x0)) {
      psVar4 = (short *)(iVar2 + 0x1cc);
    }
  }
  else {
    psVar4 = *(short **)(iVar1 + 100);
  }
  if (param_4 != (int *)0x0) {
    if (*psVar4 == 1) {
      *param_4 = 0x10;
    }
    else {
      *param_4 = (ushort)psVar4[8] + 0x12;
    }
  }
  if (param_2 == 0) {
    FUN_beafaa40();
    return 0;
  }
  uVar3 = 0x10;
  if (*psVar4 != 1) {
    uVar3 = (ushort)psVar4[8] + 0x12;
  }
  if (param_3 < uVar3) {
    FUN_beafaa40();
    return 0x80070057;
  }
  if ((param_2 == 0) && (uVar3 != 0)) {
    FUN_beafaa40();
    return 0x80070057;
  }
  RtlMoveMemory(param_2,psVar4,uVar3);
  FUN_beafaa40();
  return 0;
}



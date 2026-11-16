
/* ==== FUN_004a1300 @ 004a1300 ==== 
 * signature: undefined4 __stdcall FUN_004a1300(int param_1, char * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004a1300-004a1440
 */

undefined4 FUN_004a1300(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  char *pcVar9;
  bool bVar10;
  byte *local_14;
  short local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee968;
  local_c = ExceptionList;
  local_14 = (byte *)0x0;
  local_10 = 0;
  iVar5 = -1;
  pcVar9 = param_2;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  sVar8 = ~(ushort)iVar5 - 1;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0045f020(&local_14,~(ushort)iVar5);
  uVar6 = 0xffffffff;
  iVar5 = 0;
  do {
    pcVar9 = param_2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pbVar3 = (byte *)(pcVar9 + -uVar6);
  pbVar4 = local_14;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pbVar4 = *(undefined4 *)pbVar3;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pbVar4 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  }
  if (*(short *)(param_4 + 1) == 0) {
    if (local_14 == (byte *)0x0) goto LAB_004a13c5;
  }
  else if (local_14 == (byte *)0x0) {
    iVar5 = -1;
    goto LAB_004a13c5;
  }
  pbVar3 = (byte *)*param_4;
  pbVar4 = local_14;
  if (pbVar3 == (byte *)0x0) {
    pbVar3 = &DAT_008098d4;
  }
  do {
    bVar2 = *pbVar4;
    bVar10 = bVar2 < *pbVar3;
    if (bVar2 != *pbVar3) {
LAB_004a13c0:
      iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_004a13c5;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar4[1];
    bVar10 = bVar2 < pbVar3[1];
    if (bVar2 != pbVar3[1]) goto LAB_004a13c0;
    pbVar3 = pbVar3 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar2 != 0);
  iVar5 = 0;
LAB_004a13c5:
  local_10 = sVar8;
  if (iVar5 == 0) {
    if (param_1 == 0) {
      *(undefined2 *)(param_4 + 3) = 1;
    }
    else {
      *(undefined2 *)(param_4 + 3) = 0;
    }
    iVar5 = DirectDrawCreate(param_1,param_4 + 2,0);
    if (iVar5 == 0) {
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_14);
      ExceptionList = local_c;
      return 0;
    }
    param_4[2] = 0;
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_14);
  ExceptionList = local_c;
  return 1;
}



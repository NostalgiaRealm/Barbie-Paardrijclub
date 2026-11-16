
/* ==== FUN_004299a0 @ 004299a0 ==== 
 * signature: undefined __thiscall FUN_004299a0(void * this, int param_1, int * param_2)
 * body: 004299a0-00429b80
 */

void __thiscall FUN_004299a0(void *this,int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  bool bVar11;
  char *pcStack_38;
  uint uStack_34;
  byte *local_14;
  short local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb068;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((((param_1 == -600) && (ExceptionList = &pvStack_c, *param_2 == 1)) &&
      (ExceptionList = &pvStack_c, *(short *)((int)param_2 + 0x16) < 0x1ae)) &&
     (ExceptionList = &pvStack_c, *(short *)((int)this + 0x1a8) != 0)) {
    local_14 = (byte *)0x0;
    local_10 = 0;
    iVar5 = *(int *)((int)this + 0x1b0);
    local_4 = 0;
    sVar3 = *(short *)(iVar5 + 0x120);
    ExceptionList = &pvStack_c;
    FUN_0045f020(&local_14,sVar3 + 1);
    pcVar8 = *(char **)(iVar5 + 0x11c);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pbVar4 = (byte *)(pcVar10 + -uVar6);
    pbVar9 = local_14;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar4;
      pbVar4 = pbVar4 + 4;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar9 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      pbVar9 = pbVar9 + 1;
    }
    pbVar4 = local_14;
    if (local_14 == (byte *)0x0) {
      pbVar4 = &DAT_008098d4;
    }
    pbVar9 = &DAT_008098d4;
    do {
      bVar2 = *pbVar4;
      bVar11 = bVar2 < *pbVar9;
      if (bVar2 != *pbVar9) {
LAB_00429a89:
        iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_00429a8d;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar11 = bVar2 < pbVar9[1];
      if (bVar2 != pbVar9[1]) goto LAB_00429a89;
      pbVar4 = pbVar4 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_00429a8d:
    local_10 = sVar3;
    if (iVar5 == 0) {
      *(undefined2 *)((int)this + 0x1a8) = 0;
      *(undefined4 *)((int)this + 0x1bc) = 0xffffffff;
      *(undefined4 *)((int)this + 0x1c0) = 0xffffffff;
      (**(code **)(**(int **)((int)this + 0x1ac) + 0x30))();
      uStack_34 = 0x429ac2;
      (**(code **)(**(int **)((int)this + 0x1b0) + 0x30))();
      iVar5 = -1;
      pcStack_38 = (char *)0x0;
      uStack_34 = uStack_34 & 0xffff0000;
      pcVar8 = &DAT_008098d4;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      FUN_0045f020(&pcStack_38,~(ushort)iVar5);
      uVar6 = 0xffffffff;
      pcVar8 = &DAT_008098d4;
      do {
        pcVar10 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar10 + -uVar6;
      pcVar10 = pcStack_38;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uStack_34 = CONCAT22(uStack_34._2_2_,~(ushort)iVar5 - 1);
      (**(code **)(**(int **)((int)this + 0x1b0) + 0x98))();
      *(undefined4 *)((int)this + 0x228) = 0;
    }
    else {
      *(undefined2 *)(*(int *)((int)this + 0x1b0) + 0x148) = 1;
    }
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_14);
  }
  uStack_34 = 0x429b6c;
  FUN_0041c860(this,param_1,param_2);
  ExceptionList = pvStack_c;
  return;
}



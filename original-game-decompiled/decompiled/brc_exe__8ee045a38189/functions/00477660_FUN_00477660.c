
/* ==== FUN_00477660 @ 00477660 ==== 
 * signature: undefined __thiscall FUN_00477660(void * this, int * param_1)
 * body: 00477660-00477814
 */

void __thiscall FUN_00477660(void *this,int *param_1)

{
  char cVar1;
  ushort uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  short sVar9;
  char *pcVar10;
  char *in_stack_ffffffa4;
  undefined4 uVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed878;
  pvStack_c = ExceptionList;
  iVar5 = *param_1;
  ExceptionList = &pvStack_c;
  uVar2 = (**(code **)(iVar5 + 0x24))();
  *(ushort *)((int)this + 0x9404) = uVar2;
  if (uVar2 != 0) {
    sVar9 = 0x76af;
    pvVar3 = operator_new((uint)uVar2 * 6);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (LPVOID)0x0;
    }
    if (pvVar3 == (LPVOID)0x0) {
      uVar11 = 0x5c;
      FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_Grap_00808008);
      puVar4 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffa4,sVar9,uVar11);
      uStack_34 = *puVar4;
      uStack_30 = puVar4[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar9 = *(short *)(puVar4 + 3);
      uStack_4 = 0;
      FUN_0045f020(&pcStack_2c,sVar9 + 1);
      pcVar8 = (char *)puVar4[2];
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
      pcVar8 = pcVar10 + -uVar6;
      pcVar10 = pcStack_2c;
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
      uStack_24 = puVar4[4];
      sStack_28 = sVar9;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    (**(code **)(iVar5 + 0x14))();
    sVar9 = 0;
    if (*(short *)((int)this + 0x9404) != 0) {
      iVar5 = 0;
      do {
        *(byte *)((int)this + iVar5 * 4 + 0x9004) =
             (byte)((ushort)*(undefined2 *)((int)pvVar3 + iVar5 * 6) >> 0xb);
        *(byte *)((int)this + iVar5 * 4 + 0x9005) =
             (byte)((ushort)*(undefined2 *)((int)pvVar3 + iVar5 * 6 + 2) >> 0xb);
        sVar9 = sVar9 + 1;
        *(byte *)((int)this + iVar5 * 4 + 0x9006) =
             (byte)((ushort)*(undefined2 *)((int)pvVar3 + iVar5 * 6 + 4) >> 0xb);
        iVar5 = (int)sVar9;
        *(undefined2 *)((int)this + 0x9406) = 1;
      } while (iVar5 < (int)(uint)*(ushort *)((int)this + 0x9404));
    }
    FUN_007dd9e0(pvVar3);
  }
  ExceptionList = pvStack_c;
  return;
}



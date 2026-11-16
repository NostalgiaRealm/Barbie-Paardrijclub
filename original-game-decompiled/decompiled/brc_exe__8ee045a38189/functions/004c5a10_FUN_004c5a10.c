
/* ==== FUN_004c5a10 @ 004c5a10 ==== 
 * signature: undefined __thiscall FUN_004c5a10(void * this, int * param_1, short param_2)
 * body: 004c5a10-004c5cc9
 */

void __thiscall FUN_004c5a10(void *this,int *param_1,short param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  short sVar10;
  short *psVar11;
  undefined4 uVar12;
  char *pcStack_30;
  short sStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  LPVOID pvStack_1c;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ef320;
  pvStack_c = ExceptionList;
  iVar3 = *param_1;
  ExceptionList = &pvStack_c;
  *(int **)((int)this + 0x10) = param_1;
  (**(code **)(iVar3 + 0x48))();
  if ((*(ushort *)(*(int **)((int)this + 0x10) + 0xe) & 2) == 0) {
    pcVar5 = (char *)((int)this + 0x1e);
    psVar11 = (short *)((int)this + 0x20);
    (**(code **)(**(int **)((int)this + 0x10) + 100))((int *)((int)this + 0x14),(int)this + 0x1c);
    sVar10 = (short)psVar11;
    if (*(short *)((int)this + 0x20) == 8) {
      iVar3 = *(int *)(*(int *)((int)this + 0x10) + 0x14);
      if (iVar3 == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(iVar3 + 0x30);
      }
      if (piVar8 == (int *)0x0) {
        if (DAT_0081d35c == 0) {
          FUN_00477b30();
        }
        piVar8 = &DAT_0080fb50;
      }
      if (*(short *)((int)piVar8 + 0x9406) != 0) {
        (**(code **)(*piVar8 + 8))();
      }
      DAT_00825360 = piVar8 + 1;
      DAT_0081d358 = piVar8 + 0x401;
      DAT_00825364 = piVar8 + 0x2401;
    }
    if (*(int *)((int)this + 0x14) == 0) {
      (**(code **)(**(int **)((int)this + 0x10) + 0x4c))();
      uVar12 = 0x4d;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_Grap_0080880c);
      puVar4 = FUN_00449b80(auStack_24,0x23,0,pcVar5,sVar10,uVar12);
      pcStack_8 = (code *)0x0;
      pcStack_30 = (char *)0x0;
      sStack_2c = 0;
      sVar10 = *(short *)(puVar4 + 3);
      FUN_0045f020(&pcStack_30,sVar10 + 1);
      pcVar5 = (char *)puVar4[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar5;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar5 = pcVar9 + -uVar6;
      pcVar9 = pcStack_30;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uStack_28 = puVar4[4];
      pcVar5 = (char *)0x4c5b72;
      sStack_2c = sVar10;
      __CxxThrowException_8(&stack0xffffffc8,&DAT_007f98e8);
      pcStack_8 = (code *)0xffffffff;
      sVar10 = 0x5b84;
      FUN_007dd9e0(pvStack_1c);
    }
    sVar2 = *(short *)((int)this + 0x20);
    if (sVar2 == 8) {
      *(undefined2 *)((int)this + 0x22) = 0;
    }
    else if (sVar2 == 0x10) {
      *(undefined2 *)((int)this + 0x22) = 1;
    }
    else if (sVar2 == 0x20) {
      *(undefined2 *)((int)this + 0x22) = 2;
    }
    else {
      (**(code **)(**(int **)((int)this + 0x10) + 0x4c))();
      uVar12 = 0x58;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_Grap_0080880c);
      puVar4 = FUN_00449b80(auStack_24,0x23,0,pcVar5,sVar10,uVar12);
      pcStack_30 = (char *)0x0;
      sStack_2c = 0;
      sVar10 = *(short *)(puVar4 + 3);
      pcStack_8 = (code *)0x1;
      FUN_0045f020(&pcStack_30,sVar10 + 1);
      pcVar5 = (char *)puVar4[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar5;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar5 = pcVar9 + -uVar6;
      pcVar9 = pcStack_30;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uStack_28 = puVar4[4];
      sStack_2c = sVar10;
      __CxxThrowException_8(&stack0xffffffc8,&DAT_007f98e8);
      pcStack_8 = (code *)0xffffffff;
      FUN_007dd9e0(pvStack_1c);
    }
    if (*(short *)((int)this + 0x3c) != 0) {
      *(int *)((int)this + 0x14) =
           *(int *)((int)this + 0x14) +
           ((int)(short)param_1 << (*(byte *)((int)this + 0x22) & 0x1f)) +
           (int)param_2 * *(int *)((int)this + 0x18);
      if (*(int *)((int)this + 0xc) == 1) {
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) * 2;
      }
    }
  }
  ExceptionList = pvStack_10;
  return;
}



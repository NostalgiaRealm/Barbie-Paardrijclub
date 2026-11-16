
/* ==== FUN_0042f950 @ 0042f950 ==== 
 * signature: undefined __fastcall FUN_0042f950(void * param_1)
 * body: 0042f950-0042fb5a
 */

void __fastcall FUN_0042f950(void *param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  void *this;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char local_90 [124];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb25e;
  pvStack_c = ExceptionList;
  iVar8 = *(int *)((int)param_1 + 0x1b8);
  pcVar3 = *(char **)(iVar8 + 0xe4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar10 + -uVar5;
  pcVar10 = local_90;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar3 = &DAT_00804508;
  do {
    pcVar10 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar3 = local_90;
  do {
    pcVar9 = pcVar3;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  pcVar3 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  switch(*(undefined4 *)(iVar8 + 0x280)) {
  case 0:
    pcVar3 = s_FeedCloseUpPal_smk_008044dc;
    break;
  case 1:
    pcVar3 = s_FeedCloseUpWhite_smk_008044f0;
    break;
  default:
    pcVar3 = s_FeedCloseUpPaint_smk_008044b0;
    break;
  case 3:
    pcVar3 = s_FeedCloseUpDap_smk_008044c8;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar8 = -1;
  pcVar3 = local_90;
  do {
    pcVar9 = pcVar3;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  pcVar3 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  iVar8 = *(int *)((int)param_1 + 0x268);
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  ExceptionList = &pvStack_c;
  if (iVar8 == 0) {
    ExceptionList = &pvStack_c;
    this = operator_new(0x114);
    local_4 = 0;
    if (this == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_0041a310(this,10,1);
    }
    *(int **)((int)param_1 + 0x268) = piVar4;
    local_4 = 0xffffffff;
    sVar2 = (**(code **)(*piVar4 + 0xa4))(local_90,1);
    if (sVar2 == 0) {
      OutputDebugStringA(s_Smacker_File_Failed_to_Load__00801010);
      ExceptionList = pvStack_14;
      return;
    }
    (**(code **)(**(int **)((int)param_1 + 0x268) + 0x58))(param_1);
    *(undefined2 *)(*(int *)((int)param_1 + 0x268) + 0xec) = 0;
  }
  piVar4 = *(int **)((int)param_1 + 0x268);
  if (piVar4[0x12] != 0) {
    piVar4[0x12] = 1;
    (**(code **)(*piVar4 + 0x30))(0);
  }
  (**(code **)(**(int **)((int)param_1 + 0x268) + 4))
            (*(undefined4 *)(*(int *)((int)param_1 + 0x94) + 0x40),0,0x471c4000);
  FUN_0041a620(*(void **)((int)param_1 + 0x268),1);
  *(undefined2 *)(*(int *)((int)param_1 + 0x268) + 0xea) = 0;
  FUN_0042f210(param_1);
  *(undefined4 *)((int)param_1 + 0x290) = 1;
  FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_eating_008044a8,-1,0,0,1,0,0x70,0xffff,0,0);
  ExceptionList = pvStack_14;
  return;
}



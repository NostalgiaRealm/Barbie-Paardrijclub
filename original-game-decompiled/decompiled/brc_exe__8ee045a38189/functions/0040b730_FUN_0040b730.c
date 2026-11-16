
/* ==== FUN_0040b730 @ 0040b730 ==== 
 * signature: void * __fastcall FUN_0040b730(void * param_1)
 * body: 0040b730-0040b993
 */

void * __fastcall FUN_0040b730(void *param_1)

{
  char cVar1;
  char *pcVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  void *extraout_EAX;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char local_90 [104];
  void *pvStack_28;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9b6e;
  local_c = ExceptionList;
  if (*(short *)((int)param_1 + 0x1c4) != 0) {
    return ExceptionList;
  }
  ExceptionList = &local_c;
  *(undefined2 *)((int)param_1 + 0x1c4) = 1;
  FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_complete_0080106c,-1,0,0,1,0,0x70,0xffff,0,0);
  *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x330) =
       *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x330) + 1;
  FUN_00401d50((char *)(*(int *)((int)param_1 + 0x1b8) + 0x270),DAT_00809a60);
  pcVar2 = *(char **)(*(int *)((int)param_1 + 0x1b8) + 0xe4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_008098d4;
  }
  uVar7 = 0xffffffff;
  do {
    pcVar9 = pcVar2;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar2 = pcVar9 + -uVar7;
  pcVar9 = local_90;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  FUN_007dde82();
  *(undefined2 *)(*(int *)((int)param_1 + 0x1b8) + 0x35e) = 1;
  iVar5 = *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x330);
  if (iVar5 == 1) {
    pcVar2 = &DAT_00801060;
    goto LAB_0040b85e;
  }
  if (iVar5 < 2) goto LAB_0040b889;
  iVar5 = iVar5 % 3;
  if (iVar5 == 0) {
    pcVar2 = s_smk_BellMH1_smk_00801030;
LAB_0040b85e:
    uVar7 = 0xffffffff;
    do {
      pcVar9 = pcVar2;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar2 = pcVar9 + -uVar7;
    pcVar9 = local_90;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  else {
    if (iVar5 == 1) {
      pcVar2 = s_smk_BellMH2_smk_00801040;
      goto LAB_0040b85e;
    }
    if (iVar5 == 2) {
      pcVar2 = s_smk_BellMH3_smk_00801050;
      goto LAB_0040b85e;
    }
  }
  FUN_0040ba50();
  FUN_0041e7b0(param_1);
LAB_0040b889:
  pvVar3 = operator_new(0x124);
  local_4 = 0;
  if (pvVar3 == (void *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00450300(pvVar3,(int)param_1);
  }
  *(int **)((int)param_1 + 0x1cc) = piVar4;
  local_4 = 0xffffffff;
  iVar5 = (**(code **)(*piVar4 + 0xa0))(local_90,0,0,0,1,2300000,1);
  if (iVar5 != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x1cc) + 4))(0,0,0x44fa0000);
    (**(code **)(**(int **)((int)param_1 + 0x1cc) + 0x58))(param_1);
    *(undefined4 *)(*(int *)((int)param_1 + 0x1cc) + 0xf0) = 0;
    pvVar3 = *(void **)(*(int *)((int)param_1 + 0x1b8) + 0x330);
    pvVar6 = pvVar3;
    if (1 < (int)pvVar3) {
      pvVar6 = (void *)((int)pvVar3 / 3);
      if (((int)pvVar3 % 3 == 0) || ((int)pvVar3 % 3 == 1)) {
        piVar4 = FUN_0041d020(param_1,s_GameBarbie_00800f5c,(char *)0x0);
        pvVar6 = (void *)(**(code **)(*piVar4 + 8))(0x43400000,0xc1c80000,0);
      }
    }
    ExceptionList = local_c;
    return pvVar6;
  }
  OutputDebugStringA(s_Smacker_File_Failed_to_Load__00801010);
  ExceptionList = pvStack_28;
  return extraout_EAX;
}



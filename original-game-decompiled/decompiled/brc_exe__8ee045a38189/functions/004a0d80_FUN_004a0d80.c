
/* ==== FUN_004a0d80 @ 004a0d80 ==== 
 * signature: undefined __fastcall FUN_004a0d80(int param_1)
 * body: 004a0d80-004a0eb5
 */

void __fastcall FUN_004a0d80(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void **ppvVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  short sVar12;
  undefined4 uVar13;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee928;
  piVar2 = *(int **)(param_1 + 0x24);
  ppvVar5 = &local_c;
  piVar4 = (int *)*piVar2;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar5, piVar4 != piVar2) {
    piVar3 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    FUN_0046d3b0(piVar4 + 2,0);
    *piVar4 = (int)DAT_0080e9b8;
    DAT_0080e9b8 = piVar4;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    ppvVar5 = ExceptionList;
    piVar4 = piVar3;
  }
  sVar12 = 0xad0;
  pcVar11 = (char *)0x4a0de9;
  iVar6 = DirectDrawEnumerateA();
  if (iVar6 != 0) {
    uVar13 = 0x245;
    FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_00808488);
    puVar7 = FUN_00449b80(local_20,0xf,iVar6,pcVar11,sVar12,uVar13);
    local_34 = *puVar7;
    local_4 = 0;
    local_30 = puVar7[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar12 = *(short *)(puVar7 + 3);
    FUN_0045f020(&local_2c,sVar12 + 1);
    pcVar11 = (char *)puVar7[2];
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar10 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar10 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar10;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar10 + -uVar8;
    pcVar10 = local_2c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_24 = puVar7[4];
    local_28 = sVar12;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  ExceptionList = local_c;
  return;
}



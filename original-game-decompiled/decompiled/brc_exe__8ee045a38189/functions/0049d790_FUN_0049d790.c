
/* ==== FUN_0049d790 @ 0049d790 ==== 
 * signature: undefined __stdcall FUN_0049d790(void)
 * body: 0049d790-0049d952
 */

void FUN_0049d790(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *in_stack_ffffffac;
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
  pcStack_8 = FUN_007ee5e3;
  local_c = ExceptionList;
  if (DAT_00829448 == (int *)0x0) {
    sVar12 = -0x283e;
    ExceptionList = &local_c;
    piVar5 = operator_new(8);
    local_4 = 0;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5[1] = 0;
      iVar2 = DAT_0080eb40;
      puVar7 = DAT_0080eb34;
      DAT_0080eb2c = DAT_0080eb2c + 1;
      if (DAT_0080eb34 == (undefined4 *)0x0) {
        if (DAT_0080eb40 == DAT_0080eb3c) {
          puVar7 = operator_new(8);
          sVar12 = -0x27d8;
          pvVar6 = operator_new(0xffc);
          puVar7[1] = pvVar6;
          *puVar7 = DAT_0080eb38;
          iVar2 = puVar7[1];
          DAT_0080eb3c = iVar2 + 0xffc;
          DAT_0080eb40 = iVar2 + 0xc;
          DAT_0080eb38 = puVar7;
          *piVar5 = iVar2;
          *(int *)iVar2 = iVar2;
          *(int *)(*piVar5 + 4) = *piVar5;
        }
        else {
          iVar4 = DAT_0080eb40 + 0xc;
          *piVar5 = DAT_0080eb40;
          DAT_0080eb40 = iVar4;
          *(int *)iVar2 = iVar2;
          *(int *)(*piVar5 + 4) = *piVar5;
        }
      }
      else {
        puVar3 = (undefined4 *)*DAT_0080eb34;
        *piVar5 = (int)DAT_0080eb34;
        DAT_0080eb34 = puVar3;
        *puVar7 = puVar7;
        *(int *)(*piVar5 + 4) = *piVar5;
      }
    }
    local_4 = 0xffffffff;
    DAT_00829448 = piVar5;
    if (piVar5 == (int *)0x0) {
      uVar13 = 0x8f;
      FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_Grap_008083b8);
      puVar7 = FUN_00449b80(local_20,1,0,in_stack_ffffffac,sVar12,uVar13);
      local_34 = *puVar7;
      local_4 = 1;
      local_30 = puVar7[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar12 = *(short *)(puVar7 + 3);
      FUN_0045f020(&local_2c,sVar12 + 1);
      pcVar8 = (char *)puVar7[2];
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_008098d4;
      }
      uVar9 = 0xffffffff;
      do {
        pcVar11 = pcVar8;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar8 = pcVar11 + -uVar9;
      pcVar11 = local_2c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar11 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar11 = pcVar11 + 1;
      }
      local_24 = puVar7[4];
      local_28 = sVar12;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
    }
  }
  ExceptionList = local_c;
  return;
}



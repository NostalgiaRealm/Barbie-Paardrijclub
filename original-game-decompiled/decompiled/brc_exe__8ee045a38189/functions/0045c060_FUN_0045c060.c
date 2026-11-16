
/* ==== FUN_0045c060 @ 0045c060 ==== 
 * signature: undefined4 * __fastcall FUN_0045c060(undefined4 * param_1)
 * body: 0045c060-0045c26e
 */

undefined4 * __fastcall FUN_0045c060(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *in_stack_ffffffa8;
  short sVar11;
  undefined4 uVar12;
  undefined4 *local_3c;
  int *local_38;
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
  pcStack_8 = FUN_007ec3e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4b50;
  if (DAT_0080a470 == (int *)0x0) {
    sVar11 = -0x3f61;
    local_3c = param_1;
    piVar4 = operator_new(8);
    local_4 = 0;
    local_38 = piVar4;
    if (piVar4 == (int *)0x0) {
      DAT_0080a470 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      piVar7 = DAT_0080a47c;
      DAT_0080a480 = DAT_0080a480 + 1;
      if (DAT_0080a47c == (int *)0x0) {
        piVar7 = DAT_0080a478;
        if (DAT_0080a478 == DAT_0080a474) {
          FUN_0045c3f0();
          piVar7 = DAT_0080a478;
        }
        DAT_0080a478 = piVar7 + 3;
        *piVar4 = (int)piVar7;
        *piVar7 = (int)piVar7;
        *(int *)(*piVar4 + 4) = *piVar4;
        DAT_0080a470 = piVar4;
      }
      else {
        piVar3 = (int *)*DAT_0080a47c;
        *piVar4 = (int)DAT_0080a47c;
        DAT_0080a47c = piVar3;
        *piVar7 = (int)piVar7;
        *(int *)(*piVar4 + 4) = *piVar4;
        DAT_0080a470 = piVar4;
      }
    }
    local_4 = 0xffffffff;
    if (DAT_0080a470 == (int *)0x0) {
      uVar12 = 0x1d;
      local_38 = (int *)&stack0xffffffa8;
      FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_Core_00807744);
      puVar5 = FUN_00449b80(local_20,1,0,in_stack_ffffffa8,sVar11,uVar12);
      local_34 = *puVar5;
      local_4 = 1;
      local_30 = puVar5[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar11 = *(short *)(puVar5 + 3);
      FUN_0045f020(&local_2c,sVar11 + 1);
      pcVar6 = (char *)puVar5[2];
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_008098d4;
      }
      uVar8 = 0xffffffff;
      do {
        pcVar10 = pcVar6;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar6 = pcVar10 + -uVar8;
      pcVar10 = local_2c;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar10 = pcVar10 + 1;
      }
      local_24 = puVar5[4];
      local_28 = sVar11;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
      param_1 = local_3c;
    }
  }
  piVar4 = DAT_0080a470;
  iVar2 = *DAT_0080a470;
  local_3c = param_1;
  if (DAT_0080a47c == (int *)0x0) {
    if (DAT_0080a478 == DAT_0080a474) {
      FUN_0045c3f0();
    }
    piVar7 = DAT_0080a478;
    DAT_0080a478 = DAT_0080a478 + 3;
  }
  else {
    piVar7 = DAT_0080a47c;
    DAT_0080a47c = (int *)*DAT_0080a47c;
  }
  FUN_0045c3d0(piVar7 + 2,&local_3c);
  *piVar7 = iVar2;
  piVar7[1] = *(int *)(iVar2 + 4);
  **(undefined4 **)(iVar2 + 4) = piVar7;
  *(int **)(iVar2 + 4) = piVar7;
  piVar4[1] = piVar4[1] + 1;
  param_1[1] = *(undefined4 *)(*DAT_0080a470 + 4);
  *(undefined2 *)(param_1 + 2) = 0;
  ExceptionList = local_c;
  return param_1;
}



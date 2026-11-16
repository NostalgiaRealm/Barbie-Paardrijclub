
/* ==== FUN_004af770 @ 004af770 ==== 
 * signature: undefined __thiscall FUN_004af770(void * this, short param_1, short param_2)
 * body: 004af770-004af917
 */

void __thiscall FUN_004af770(void *this,short param_1,short param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *in_stack_ffffffa8;
  short sVar10;
  undefined4 uVar11;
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
  pcStack_8 = FUN_007ef0b8;
  local_c = ExceptionList;
  uVar7 = ((int)param_2 * (int)param_1 & 1U) + ((uint)((int)param_2 * (int)param_1) >> 1);
  uVar2 = DAT_008614e8;
  if (DAT_008614e8 < uVar7) {
    ExceptionList = &local_c;
    FUN_007dd9e0(DAT_008614ec);
    sVar10 = -0x82f;
    DAT_008614ec = operator_new(uVar7 * 4);
    uVar2 = uVar7;
    if (DAT_008614ec == (undefined4 *)0x0) {
      uVar11 = 0x81;
      FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_Grap_008086c4);
      puVar3 = FUN_00449b80(local_20,1,0,in_stack_ffffffa8,sVar10,uVar11);
      local_34 = *puVar3;
      local_4 = 0;
      local_30 = puVar3[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar10 = *(short *)(puVar3 + 3);
      FUN_0045f020(&local_2c,sVar10 + 1);
      pcVar8 = (char *)puVar3[2];
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_008098d4;
      }
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar9 + -uVar5;
      pcVar9 = local_2c;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      local_24 = puVar3[4];
      local_28 = sVar10;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
    }
  }
  DAT_008614e8 = uVar2;
  puVar3 = DAT_008614ec + (uVar7 & 0xfffffff8);
  for (puVar4 = DAT_008614ec; puVar3 != puVar4; puVar4 = puVar4 + 8) {
    *puVar4 = 0xffffffff;
    puVar4[1] = 0xffffffff;
    puVar4[2] = 0xffffffff;
    puVar4[3] = 0xffffffff;
    puVar4[4] = 0xffffffff;
    puVar4[5] = 0xffffffff;
    puVar4[6] = 0xffffffff;
    puVar4[7] = 0xffffffff;
  }
  switch(uVar7 & 7) {
  case 7:
    puVar4[6] = 0xffffffff;
  case 6:
    puVar4[5] = 0xffffffff;
  case 5:
    puVar4[4] = 0xffffffff;
  case 4:
    puVar4[3] = 0xffffffff;
  case 3:
    puVar4[2] = 0xffffffff;
  case 2:
    puVar4[1] = 0xffffffff;
  case 1:
    *puVar4 = 0xffffffff;
  default:
    *(int *)((int)this + 0x50) = param_1 * 2;
    ExceptionList = local_c;
    return;
  }
}




/* ==== FUN_004c4430 @ 004c4430 ==== 
 * signature: undefined __cdecl FUN_004c4430(int * param_1)
 * body: 004c4430-004c45ae
 */

void __cdecl FUN_004c4430(int *param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  LPVOID unaff_EBP;
  char *pcVar10;
  short *unaff_retaddr;
  char *in_stack_ffffffa0;
  short in_stack_ffffffa4;
  undefined4 uVar11;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  piVar3 = DAT_0082941c;
  pcStack_8 = FUN_007ef230;
  pvStack_c = ExceptionList;
  local_4 = (undefined4 *)0x0;
  piVar6 = param_1;
  ExceptionList = &pvStack_c;
  if (param_1 == (int *)0x0) {
    param_1 = DAT_0082941c;
    if ((DAT_0082941c == (int *)0x0) ||
       (ExceptionList = &pvStack_c, *(int *)(DAT_0082941c[0xb] + 4) != 3)) {
      uVar11 = 0x1a8;
      ExceptionList = &pvStack_c;
      FUN_004132a0(&stack0xffffffa0,s_C__projects_omt_OMT_Classes_OS_S_0080876c);
      puVar4 = FUN_00449b80(local_20,6,0,in_stack_ffffffa0,in_stack_ffffffa4,uVar11);
      local_34 = *puVar4;
      local_4._0_1_ = 1;
      local_30 = puVar4[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar2 = *(short *)(puVar4 + 3);
      FUN_0045f020(&local_2c,sVar2 + 1);
      pcVar5 = (char *)puVar4[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar8 = 0xffffffff;
      do {
        pcVar10 = pcVar5;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar5 = pcVar10 + -uVar8;
      pcVar10 = local_2c;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar10 = pcVar10 + 1;
      }
      local_24 = puVar4[4];
      local_28 = sVar2;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = (undefined4 *)((uint)local_4._1_3_ << 8);
      FUN_007dd9e0(local_18);
    }
    piVar6 = (int *)piVar3[0x13];
  }
  (**(code **)(*piVar6 + 0x24))();
  puVar4 = local_4;
  iVar7 = FUN_004c46f0((undefined4 *)&stack0xffffffb4,local_4,*unaff_retaddr,(short)param_1);
  if ((short)iVar7 == 0) {
    *unaff_retaddr = -1;
  }
  else {
    *unaff_retaddr = *(short *)(puVar4 + 3);
  }
  uStack_10 = 0xffffffff;
  FUN_007dd9e0(unaff_EBP);
  ExceptionList = local_18;
  return;
}



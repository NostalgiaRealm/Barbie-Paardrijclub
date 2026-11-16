
/* ==== FUN_0046cae0 @ 0046cae0 ==== 
 * signature: undefined __cdecl FUN_0046cae0(uint * param_1, int param_2, int param_3, WORD param_4, WORD param_5, void * param_6)
 * body: 0046cae0-0046cf05
 */

void __cdecl
FUN_0046cae0(uint *param_1,int param_2,int param_3,WORD param_4,WORD param_5,void *param_6)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  short sVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined2 local_11a;
  char local_118 [2];
  undefined2 local_116;
  uint *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  char *local_108;
  short local_104;
  undefined4 local_100;
  undefined1 *local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [8];
  LPVOID local_ec;
  int local_e0 [17];
  undefined4 uStack_9c;
  int local_98 [17];
  undefined4 uStack_54;
  undefined4 local_50 [17];
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed114;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00469ed0(local_50);
  local_4 = 0;
  FUN_00470250(local_98,1);
  local_4._0_1_ = 1;
  FUN_00470250(local_e0,1);
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((short)param_4 < 9) {
    FUN_0046f160(local_98,param_2);
  }
  if ((short)param_5 < 9) {
    FUN_0046f160(local_e0,param_3);
  }
  FUN_00470420(local_98,1,1,(int *)0x0,0,param_4);
  FUN_00470420(local_e0,1,1,(int *)0x0,0,param_5);
  FUN_0046d960(local_98);
  puVar8 = &local_116;
  pcVar3 = local_118;
  FUN_00494550(local_98,&local_114,&local_11a,(undefined2 *)pcVar3,puVar8,&local_f8);
  sVar7 = (short)puVar8;
  if (local_114 == (uint *)0x0) {
    uVar9 = 0x132;
    local_fc = &stack0xfffffec8;
    FUN_004132a0(&stack0xfffffec8,s_C__projects_omt_OMT_Classes_OS_S_00807998);
    puVar2 = FUN_00449b80(local_f4,4,0,pcVar3,sVar7,uVar9);
    local_110 = *puVar2;
    local_4._0_1_ = 3;
    local_10c = puVar2[1];
    local_108 = (char *)0x0;
    local_104 = 0;
    sVar7 = *(short *)(puVar2 + 3);
    FUN_0045f020(&local_108,sVar7 + 1);
    pcVar3 = (char *)puVar2[2];
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_008098d4;
    }
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar6 + -uVar4;
    pcVar6 = local_108;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_100 = puVar2[4];
    local_104 = sVar7;
    __CxxThrowException_8(&local_110,&DAT_007f98e8);
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_007dd9e0(local_ec);
  }
  else {
    switch(param_4) {
    case 1:
    case 4:
    case 8:
      *(byte *)local_114 = (byte)*param_1;
      goto LAB_0046cc16;
    case 0x10:
      *(ushort *)local_114 = (ushort)*param_1;
      break;
    case 0x20:
      *local_114 = *param_1;
    }
  }
LAB_0046cc16:
  FUN_0046d970(local_98);
  FUN_00493b90(local_98,local_e0,0,0);
  FUN_0046d960(local_e0);
  puVar8 = &local_116;
  pcVar3 = local_118;
  FUN_00494550(local_e0,&local_114,&local_11a,(undefined2 *)pcVar3,puVar8,&local_f8);
  sVar7 = (short)puVar8;
  if (local_114 == (uint *)0x0) {
    uVar9 = 0x152;
    local_fc = &stack0xfffffec8;
    FUN_004132a0(&stack0xfffffec8,s_C__projects_omt_OMT_Classes_OS_S_00807998);
    puVar2 = FUN_00449b80(local_f4,4,0,pcVar3,sVar7,uVar9);
    local_110 = *puVar2;
    local_4._0_1_ = 4;
    local_10c = puVar2[1];
    local_108 = (char *)0x0;
    local_104 = 0;
    sVar7 = *(short *)(puVar2 + 3);
    FUN_0045f020(&local_108,sVar7 + 1);
    pcVar3 = (char *)puVar2[2];
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_008098d4;
    }
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar6 + -uVar4;
    pcVar6 = local_108;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_100 = puVar2[4];
    local_104 = sVar7;
    __CxxThrowException_8(&local_110,&DAT_007f98e8);
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_007dd9e0(local_ec);
  }
  else {
    switch(param_5) {
    case 1:
      *param_1 = (byte)*local_114 & 0x80;
      break;
    case 4:
      *param_1 = (byte)*local_114 & 0x70;
      break;
    case 8:
      *param_1 = (uint)(byte)*local_114;
      break;
    case 0x10:
      *param_1 = (uint)(ushort)*local_114;
      break;
    case 0x20:
      *param_1 = *local_114;
    }
  }
  FUN_0046d970(local_e0);
  if (param_6 != (void *)0x0) {
    FUN_0046a310(local_50,local_e0);
    FUN_0046a360((int)local_50);
    FUN_0046b8a0(local_50,0,0,param_6);
    FUN_0046a780((int)local_50);
  }
  local_4._0_1_ = 1;
  FUN_00470340(local_e0);
  FUN_00477cb0(&uStack_9c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00470340(local_98);
  FUN_00477cb0(&uStack_54);
  local_4 = 0xffffffff;
  FUN_0046a140(local_50);
  ExceptionList = pvStack_c;
  return;
}




/* ==== FUN_0046cf80 @ 0046cf80 ==== 
 * signature: undefined4 __fastcall FUN_0046cf80(int param_1)
 * body: 0046cf80-0046d0ae
 */

undefined4 __fastcall FUN_0046cf80(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *in_stack_ffffffa8;
  short sVar7;
  undefined4 uVar8;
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
  pcStack_8 = FUN_007ed133;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    sVar7 = -0x304a;
    ExceptionList = &local_c;
    puVar2 = operator_new(8);
    local_4 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00499180(puVar2);
    }
    local_4 = 0xffffffff;
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar8 = 0x169;
      FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_00807998);
      puVar2 = FUN_00449b80(local_20,1,0,in_stack_ffffffa8,sVar7,uVar8);
      local_34 = *puVar2;
      local_4 = 1;
      local_30 = puVar2[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar7 = *(short *)(puVar2 + 3);
      FUN_0045f020(&local_2c,sVar7 + 1);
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
      pcVar6 = local_2c;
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
      local_24 = puVar2[4];
      local_28 = sVar7;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
    }
  }
  ExceptionList = local_c;
  return *(undefined4 *)(param_1 + 0xc);
}



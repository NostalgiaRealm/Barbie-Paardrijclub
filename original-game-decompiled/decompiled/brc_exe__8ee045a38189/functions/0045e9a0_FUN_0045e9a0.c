
/* ==== FUN_0045e9a0 @ 0045e9a0 ==== 
 * signature: undefined __fastcall FUN_0045e9a0(int param_1)
 * body: 0045e9a0-0045eabc
 */

void __fastcall FUN_0045e9a0(int param_1)

{
  char cVar1;
  short sVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *in_stack_ffffffa8;
  short in_stack_ffffffac;
  undefined4 uVar10;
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
  pcStack_8 = FUN_007ec680;
  local_c = ExceptionList;
  if (*(short *)(param_1 + 8) != 0) {
    ExceptionList = &local_c;
    BVar3 = CloseHandle(*(HANDLE *)(*(int *)(param_1 + 0x10) + 0x10));
    if (BVar3 == 0) {
      uVar10 = 0x73;
      FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_008077c4);
      local_4 = 0xffffffff;
      DVar4 = GetLastError();
      puVar5 = FUN_00449b80(local_20,0xf,DVar4,in_stack_ffffffa8,in_stack_ffffffac,uVar10);
      local_34 = *puVar5;
      local_4 = 1;
      local_30 = puVar5[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar2 = *(short *)(puVar5 + 3);
      FUN_0045f020(&local_2c,sVar2 + 1);
      pcVar6 = (char *)puVar5[2];
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar9 = pcVar6;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar9 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar9;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar6 = pcVar9 + -uVar7;
      pcVar9 = local_2c;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar9 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar9 + 1;
      }
      local_24 = puVar5[4];
      local_28 = sVar2;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
    }
    *(undefined2 *)(param_1 + 8) = 0;
  }
  ExceptionList = local_c;
  return;
}



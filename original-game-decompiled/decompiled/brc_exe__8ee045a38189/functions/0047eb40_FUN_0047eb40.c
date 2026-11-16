
/* ==== FUN_0047eb40 @ 0047eb40 ==== 
 * signature: undefined4 __cdecl FUN_0047eb40(int param_1)
 * body: 0047eb40-0047ec57
 */

undefined4 __cdecl FUN_0047eb40(int param_1)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
  undefined4 uVar9;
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
  pcStack_8 = FUN_007ede38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = FUN_0047ec60();
  for (puVar4 = (undefined4 *)*puVar3; puVar4 != (undefined4 *)puVar3[1]; puVar4 = puVar4 + 3) {
    if (puVar4[1] == param_1) {
      ExceptionList = local_c;
      return *puVar4;
    }
  }
  uVar9 = 0x19d;
  FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_Data_00808154);
  puVar4 = FUN_00449b80(local_20,0x21,0,in_stack_ffffffb0,in_stack_ffffffb4,uVar9);
  local_34 = *puVar4;
  local_4 = 0;
  local_30 = puVar4[1];
  local_2c = (char *)0x0;
  local_28 = 0;
  sVar2 = *(short *)(puVar4 + 3);
  FUN_0045f020(&local_2c,sVar2 + 1);
  pcVar5 = (char *)puVar4[2];
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar8 = pcVar5;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar5 = pcVar8 + -uVar6;
  pcVar8 = local_2c;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  local_24 = puVar4[4];
  local_28 = sVar2;
  __CxxThrowException_8(&local_34,&DAT_007f98e8);
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_18);
  ExceptionList = local_c;
  return 0;
}




/* ==== FUN_00498eb0 @ 00498eb0 ==== 
 * signature: undefined2 * __stdcall FUN_00498eb0(HPALETTE param_1, short param_2)
 * body: 00498eb0-00499009
 */

undefined2 * FUN_00498eb0(HPALETTE param_1,short param_2)

{
  char cVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *in_stack_ffffffac;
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
  pcStack_8 = FUN_007ee428;
  local_c = ExceptionList;
  if (param_2 == 0) {
    return (undefined2 *)0x0;
  }
  sVar10 = -0x7104;
  ExceptionList = &local_c;
  puVar2 = operator_new(param_2 * 4 + 8);
  if (puVar2 == (undefined2 *)0x0) {
    uVar11 = 0x28;
    FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_00808318);
    puVar3 = FUN_00449b80(local_20,1,0,in_stack_ffffffac,sVar10,uVar11);
    local_34 = *puVar3;
    local_4 = 0;
    local_30 = puVar3[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar10 = *(short *)(puVar3 + 3);
    FUN_0045f020(&local_2c,sVar10 + 1);
    pcVar4 = (char *)puVar3[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar9 + -uVar6;
    pcVar9 = local_2c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    }
    local_24 = puVar3[4];
    local_28 = sVar10;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  *puVar2 = 0x300;
  puVar2[1] = param_2;
  GetPaletteEntries(param_1,0,(int)param_2,(LPPALETTEENTRY)(puVar2 + 2));
  puVar5 = (undefined1 *)((int)puVar2 + 7);
  iVar8 = (short)(param_2 + -1) + 1;
  do {
    *puVar5 = 1;
    puVar5 = puVar5 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  ExceptionList = local_c;
  return puVar2;
}



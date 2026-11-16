
/* ==== FUN_00462c60 @ 00462c60 ==== 
 * signature: undefined __thiscall FUN_00462c60(void * this, undefined4 param_1, int param_2)
 * body: 00462c60-00462d8b
 */

void __thiscall FUN_00462c60(void *this,undefined4 param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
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
  pcStack_8 = FUN_007ec9d8;
  local_c = ExceptionList;
  piVar3 = *(int **)((int)this + 8);
  if (piVar3 != (int *)0x0) {
    ExceptionList = &local_c;
    if ((piVar3[1] == 0) ||
       (iVar4 = piVar3[1], ExceptionList = &local_c,
       iVar5 = (**(code **)(**(int **)((int)this + 0xc) + 0x10))(),
       (uint)(*piVar3 + iVar4) < (uint)(iVar5 + param_2))) {
      (**(code **)(*(int *)this + 0x18))();
    }
    (**(code **)(**(int **)((int)this + 0xc) + 8))();
    ExceptionList = local_c;
    return;
  }
  uVar11 = 0x339;
  ExceptionList = &local_c;
  FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_Stre_008078ac);
  puVar6 = FUN_00449b80(local_20,0x1c,0,in_stack_ffffffb0,in_stack_ffffffb4,uVar11);
  local_34 = *puVar6;
  local_30 = puVar6[1];
  local_2c = (char *)0x0;
  local_28 = 0;
  sVar2 = *(short *)(puVar6 + 3);
  local_4 = 0;
  FUN_0045f020(&local_2c,sVar2 + 1);
  pcVar7 = (char *)puVar6[2];
  if (pcVar7 == (char *)0x0) {
    pcVar7 = &DAT_008098d4;
  }
  uVar8 = 0xffffffff;
  do {
    pcVar10 = pcVar7;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar7 = pcVar10 + -uVar8;
  pcVar10 = local_2c;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  local_24 = puVar6[4];
  local_28 = sVar2;
  __CxxThrowException_8(&local_34,&DAT_007f98e8);
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_18);
  ExceptionList = local_c;
  return;
}



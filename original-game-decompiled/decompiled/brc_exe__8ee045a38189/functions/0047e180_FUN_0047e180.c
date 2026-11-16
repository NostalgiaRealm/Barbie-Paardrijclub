
/* ==== FUN_0047e180 @ 0047e180 ==== 
 * signature: int __thiscall FUN_0047e180(void * this, int param_1, int param_2)
 * body: 0047e180-0047e2c7
 */

int __thiscall FUN_0047e180(void *this,int param_1,int param_2)

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *in_stack_ffffff9c;
  short sVar10;
  undefined4 uVar11;
  undefined1 local_4c [8];
  LPVOID local_44;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  undefined2 local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  int *local_18;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007eddf0;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffa8;
  if ((param_2 == 0) || (local_18 = *(int **)(param_2 + 0xc), local_18 != (int *)0x0)) {
    return (int)local_18;
  }
  sVar10 = -0x1e3a;
  ExceptionList = &pvStack_10;
  local_24 = this;
  pcVar2 = (code *)FUN_0047eb40(param_1);
  piVar3 = (int *)(*pcVar2)();
  local_18 = piVar3;
  if (piVar3 == (int *)0x0) {
    uVar11 = 0xa4;
    local_20 = (undefined4 *)&stack0xffffff9c;
    FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_Data_00808154);
    puVar4 = FUN_00449b80(local_4c,1,0,in_stack_ffffff9c,sVar10,uVar11);
    local_38 = *puVar4;
    local_8 = 0;
    local_34 = puVar4[1];
    local_30 = (char *)0x0;
    local_2c = 0;
    local_1c = CONCAT22((short)((uint)puVar4 >> 0x10),*(short *)(puVar4 + 3));
    local_20 = puVar4;
    FUN_0045f020(&local_30,*(short *)(puVar4 + 3) + 1);
    pcVar8 = (char *)puVar4[2];
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar9 + -uVar6;
    pcVar9 = local_30;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    local_2c = (undefined2)local_1c;
    local_28 = local_20[4];
    __CxxThrowException_8(&local_38,&DAT_007f98e8);
    local_8 = 0xffffffff;
    FUN_007dd9e0(local_44);
    this = local_24;
  }
  piVar3[5] = piVar3[5] + 1;
  (**(code **)(*piVar3 + 0xc))();
  local_8 = 1;
  if (this == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)this + 0x10;
  }
  (**(code **)(*(int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3) + 4))(iVar5);
  iVar5 = FUN_0047e350();
  return iVar5;
}



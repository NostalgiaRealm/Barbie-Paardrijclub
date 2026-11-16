
/* ==== FUN_0045fb20 @ 0045fb20 ==== 
 * signature: undefined __thiscall FUN_0045fb20(void * this, void * param_1)
 * body: 0045fb20-0045fc80
 */

void __thiscall FUN_0045fb20(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *in_stack_ffffffa4;
  short sVar8;
  undefined4 uVar9;
  uint local_40;
  undefined1 *local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec808;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004811f0((int)this + -8);
  sVar8 = -0x4a9;
  FUN_00460060(param_1,&local_40);
  if ((local_40 != 0x4f6d4376) && (local_40 != 0x4f6d4d43)) {
    uVar9 = 0x5c;
    local_3c = &stack0xffffffa4;
    FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_Grap_0080786c);
    puVar3 = FUN_00449b80(local_20,4,0,in_stack_ffffffa4,sVar8,uVar9);
    local_34 = *puVar3;
    local_4 = 0;
    local_30 = puVar3[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    local_3c = (undefined1 *)CONCAT22((short)((uint)puVar3 >> 0x10),*(short *)(puVar3 + 3));
    FUN_0045f020(&local_2c,*(short *)(puVar3 + 3) + 1);
    pcVar4 = (char *)puVar3[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar4 = pcVar7 + -uVar5;
    pcVar7 = local_2c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_28 = local_3c._0_2_;
    local_24 = puVar3[4];
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  FUN_00460060(param_1,&local_38);
  if (*(int *)((int)this + -0xc) == 0) {
    (**(code **)(*(int *)((int)this + -0x30) + 0x10))();
  }
  iVar2 = *(int *)((int)this + -0xc);
  if (iVar2 != 0) {
    FUN_00460360(param_1,(int *)(*(int *)(*(int *)(iVar2 + 0x10) + 4) + 0x10 + iVar2));
  }
  (**(code **)(*(int *)((int)this + -0x30) + 0x24))();
  ExceptionList = pvStack_c;
  return;
}



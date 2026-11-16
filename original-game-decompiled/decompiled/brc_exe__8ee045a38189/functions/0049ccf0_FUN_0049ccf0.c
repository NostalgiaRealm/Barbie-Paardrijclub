
/* ==== FUN_0049ccf0 @ 0049ccf0 ==== 
 * signature: undefined __thiscall FUN_0049ccf0(void * this, int * param_1)
 * body: 0049ccf0-0049cf2e
 */

void __thiscall FUN_0049ccf0(void *this,int *param_1)

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBX;
  short unaff_BP;
  code *pcVar8;
  uint unaff_ESI;
  undefined2 *puVar9;
  char *pcVar10;
  char *pcVar11;
  short sVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint local_58;
  undefined2 *local_54;
  code *local_50;
  undefined2 *local_4c;
  undefined4 uStack_48;
  undefined1 *local_44;
  void *local_40;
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
  pcStack_8 = FUN_007ee598;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_40 = this;
  FUN_004811f0((int)this + -0x9440);
  puVar13 = &local_58;
  puVar4 = (undefined4 *)((int)this + -0x30);
  piVar3 = FUN_00460060(param_1,(uint *)&local_4c);
  pcVar11 = (char *)0x49cd3e;
  piVar3 = FUN_0045fed0(piVar3,puVar4);
  sVar12 = -0x32bb;
  FUN_00460060(piVar3,puVar13);
  if (local_4c == (undefined2 *)0x4f506132) {
    local_54 = (undefined2 *)0x0;
  }
  else if (local_4c == (undefined2 *)0x4f6d5061) {
    local_54 = (undefined2 *)0x1;
  }
  else {
    uVar14 = 0x52;
    local_44 = &stack0xffffff8c;
    FUN_004132a0(&stack0xffffff8c,s_C__projects_omt_OMT_Classes_Grap_00808378);
    puVar4 = FUN_00449b80(local_20,4,0,pcVar11,sVar12,uVar14);
    local_34 = *puVar4;
    local_4 = 0;
    local_30 = puVar4[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    local_50 = (code *)CONCAT22((short)((uint)local_34 >> 0x10),*(short *)(puVar4 + 3));
    FUN_0045f020(&local_2c,*(short *)(puVar4 + 3) + 1);
    pcVar11 = (char *)puVar4[2];
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar11 = pcVar10 + -uVar6;
    pcVar10 = local_2c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_28 = local_50._0_2_;
    local_24 = puVar4[4];
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  local_50 = *(code **)((int)this + -0x9468);
  (**(code **)(local_50 + 0x20))();
  puVar5 = operator_new(unaff_EBX * 6);
  pcVar8 = *(code **)(*param_1 + 4);
  local_4c = puVar5;
  uStack_48 = pcVar8;
  (*pcVar8)();
  uVar6 = 0;
  puVar9 = puVar5;
  if (unaff_ESI != 0) {
    pcVar2 = *(code **)(unaff_EBX + 0x18);
    do {
      uStack_48 = (code *)CONCAT22(CONCAT11((char)puVar5[1],(char)((ushort)puVar5[1] >> 8)),
                                   CONCAT11((char)*puVar5,(char)((ushort)*puVar5 >> 8)));
      local_44 = (undefined1 *)
                 CONCAT22(local_44._2_2_,CONCAT11((char)puVar5[2],(char)((ushort)puVar5[2] >> 8)));
      puVar5 = puVar5 + 3;
      (*pcVar2)(&uStack_48,uVar6);
      uVar6 = uVar6 + 1;
      pcVar8 = local_50;
      puVar9 = local_54;
    } while (uVar6 < unaff_ESI);
  }
  FUN_007dd9e0(puVar9);
  puVar9 = local_4c;
  if (unaff_BP == 0) {
    (*pcVar8)(local_4c + -0x4a1a,0x1000);
    (**(code **)(*(int *)(puVar9 + -0x4a1c) + 0xc))();
    puVar9[-0x19] = 0;
  }
  (**(code **)(unaff_EBX + 0x5c))();
  ExceptionList = local_18;
  return;
}



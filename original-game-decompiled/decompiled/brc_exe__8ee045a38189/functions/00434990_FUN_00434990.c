
/* ==== FUN_00434990 @ 00434990 ==== 
 * signature: undefined __fastcall FUN_00434990(int param_1)
 * body: 00434990-00434ca2
 */

void __fastcall FUN_00434990(int param_1)

{
  undefined4 *this;
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar8;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar9;
  int unaff_EDI;
  char *pcVar10;
  char *pcStack_38;
  undefined4 *local_1c;
  undefined1 *puStack_18;
  undefined4 *local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb3e9;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 0x6d8) != 0) {
    ExceptionList = &local_c;
    puVar2 = operator_new(0x14);
    local_4 = 0;
    local_1c = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      this = puVar2 + 3;
      *puVar2 = &PTR_FUN_007f1124;
      FUN_00469e50(this,0xff);
      FUN_00469e70(this,0xff);
      FUN_00469ea0(this,0xff);
      *puVar2 = &PTR_FUN_007f378c;
      local_4._0_1_ = 1;
      pcStack_38 = "h\x14\x03";
      uVar3 = FUN_0044da70(DAT_0080a36c,0x43616e76,s_BureauGrotesque_FiveThree_18_00803b98);
      puVar2[1] = uVar3;
      local_14 = operator_new(0x314);
      local_4._0_1_ = 2;
      if (local_14 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
        uVar8 = extraout_var;
      }
      else {
        piVar4 = (int *)FUN_004692e0(local_14);
        uVar8 = extraout_var_00;
      }
      puVar2[2] = piVar4;
      pcStack_38 = (char *)CONCAT22(uVar8,0x25);
      local_4 = CONCAT31(local_4._1_3_,1);
      (**(code **)(*piVar4 + 8))(puVar2[1]);
      (**(code **)(*(int *)puVar2[2] + 0xc))(&DAT_007f1630,0x100);
      *(undefined2 *)(puVar2[2] + 0x30e) = 0xc;
      *(undefined2 *)(puVar2[2] + 0x310) = 1;
      *(undefined2 *)(puVar2[2] + 0x10c) = 1;
      (**(code **)(*(int *)puVar2[2] + 0x14))(this);
    }
    local_4 = 0xffffffff;
    *(undefined4 **)(param_1 + 0x6dc) = puVar2;
    puVar2 = operator_new(0x168);
    local_4 = 3;
    local_14 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00465f30(puVar2);
      *puVar2 = &PTR_FUN_007f103c;
      puVar2[4] = &PTR_FUN_007f1034;
      puVar2[7] = &PTR_FUN_007f1024;
      puVar2[0x1b] = &PTR_FUN_007f101c;
      puVar2[0x32] = &PTR_FUN_007f100c;
      puVar2[0x35] = &PTR_FUN_007f1000;
      puVar2[0x39] = &PTR_FUN_007f0ff8;
      *(undefined2 *)(puVar2 + 0x31) = 1;
      *(undefined2 *)(puVar2 + 0x1f) = 1;
    }
    *(undefined4 **)(param_1 + 0x6e0) = puVar2;
    local_4 = 0xffffffff;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x6dc) + 4))();
    iVar5 = *(int *)(param_1 + 0x6e0);
    *(undefined4 *)(iVar5 + 0x124) = uVar3;
    *(undefined2 *)(iVar5 + 0x7c) = 1;
    (**(code **)(**(int **)(param_1 + 0x6e0) + 0x58))();
    iVar5 = *(int *)(param_1 + 0x6e0);
    *(undefined2 *)(iVar5 + 0xfc) = 0;
    *(undefined2 *)(iVar5 + 0xfe) = 0x28;
    *(undefined2 *)(iVar5 + 0x7c) = 1;
    piVar4 = *(int **)(param_1 + 0x6e0);
    *(undefined2 *)((int)piVar4 + 0x136) = 1;
    *(undefined2 *)((int)piVar4 + 0x13a) = 300;
    (**(code **)(*piVar4 + 0xb4))();
    puStack_18 = (undefined1 *)&pcStack_38;
    *(undefined2 *)(piVar4 + 0x1f) = 1;
    pcVar9 = (char *)(*(int *)(param_1 + 0x1b8) + 0x270);
    iVar5 = -1;
    pcStack_38 = (char *)0x0;
    pcVar10 = pcVar9;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&pcStack_38,~(ushort)iVar5);
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar10 + -uVar6;
    pcVar10 = pcStack_38;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x6e0) + 0x98))();
    *(undefined2 *)(*(int *)(param_1 + 0x6e0) + 0x148) = 1;
    (**(code **)(**(int **)(param_1 + 0x6e0) + 0x5c))(&stack0xffffffdc,&local_1c);
    (**(code **)(**(int **)(param_1 + 0x6e0) + 4))
              ((float)(0x140 - unaff_EDI / 2),0x43870000,
               *(float *)(*(int *)(param_1 + 0x6d8) + 0xc) + 3.0);
  }
  ExceptionList = local_c;
  return;
}



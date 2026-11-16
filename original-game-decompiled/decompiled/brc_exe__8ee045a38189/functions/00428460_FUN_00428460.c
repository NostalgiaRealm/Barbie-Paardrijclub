
/* ==== FUN_00428460 @ 00428460 ==== 
 * signature: undefined __fastcall FUN_00428460(void * param_1)
 * body: 00428460-004288f4
 */

void __fastcall FUN_00428460(void *param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uStack_88;
  int iStack_68;
  int *piStack_64;
  char *pcVar12;
  void *pvStack_34;
  void *pvStack_2c;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eaf8e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = FUN_0041d020(param_1,s_signincard_00803c24,(char *)0x0);
  *(int **)((int)param_1 + 0x1c4) = piVar3;
  piVar3[0x47] = 0x7d8;
  puVar4 = operator_new(0x168);
  local_4 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00465f30(puVar4);
    *puVar4 = &PTR_FUN_007f103c;
    puVar4[4] = &PTR_FUN_007f1034;
    puVar4[7] = &PTR_FUN_007f1024;
    puVar4[0x1b] = &PTR_FUN_007f101c;
    puVar4[0x32] = &PTR_FUN_007f100c;
    puVar4[0x35] = &PTR_FUN_007f1000;
    puVar4[0x39] = &PTR_FUN_007f0ff8;
    *(undefined2 *)(puVar4 + 0x31) = 1;
    *(undefined2 *)(puVar4 + 0x1f) = 1;
  }
  *(undefined4 **)((int)param_1 + 0x1c8) = puVar4;
  local_4 = 0xffffffff;
  uVar5 = (**(code **)(**(int **)((int)param_1 + 0x1cc) + 4))();
  iVar7 = *(int *)((int)param_1 + 0x1c8);
  *(undefined4 *)(iVar7 + 0x124) = uVar5;
  *(undefined2 *)(iVar7 + 0x7c) = 1;
  iVar7 = *(int *)((int)param_1 + 0x1c8);
  *(undefined2 *)(iVar7 + 0xfc) = 0;
  *(undefined2 *)(iVar7 + 0xfe) = 0x28;
  *(undefined2 *)(iVar7 + 0x7c) = 1;
  piVar3 = *(int **)((int)param_1 + 0x1c8);
  *(undefined2 *)((int)piVar3 + 0x136) = 1;
  *(undefined2 *)((int)piVar3 + 0x13a) = 0xb4;
  (**(code **)(*piVar3 + 0xb4))();
  *(undefined2 *)(piVar3 + 0x1f) = 1;
  (**(code **)(**(int **)((int)param_1 + 0x1c8) + 0xbc))();
  iVar7 = *(int *)((int)param_1 + 0x1c8);
  *(undefined2 *)(iVar7 + 0x134) = 1;
  *(undefined2 *)(iVar7 + 0xc4) = 1;
  *(undefined2 *)(iVar7 + 0x7c) = 1;
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x1c8) + 200) + 8))();
  *(undefined4 *)(*(int *)((int)param_1 + 0x1c8) + 0x130) = 3;
  (**(code **)(**(int **)((int)param_1 + 0x1c8) + 0x58))();
  (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x5c))();
  (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x84))();
  (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x88))();
  (**(code **)(**(int **)((int)param_1 + 0x1c8) + 4))();
  if (*(short *)((int)param_1 + 0x24c) != 1) {
    (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x30))();
    (**(code **)(**(int **)((int)param_1 + 0x1c8) + 0x30))();
    *(undefined2 *)((int)param_1 + 0x24c) = 0;
    uStack_88 = 0x4288d6;
    FUN_0041d190(param_1,s_db03071_00803c14);
    uStack_88 = 0x4288e2;
    FUN_0041d230(param_1,s_db03072_00803c0c);
    ExceptionList = pvStack_34;
    return;
  }
  *(undefined2 *)((int)param_1 + 0x1c0) = 1;
  iStack_68 = 0;
  do {
    FUN_0045e500((undefined4 *)&stack0xffffffb4);
    puVar4 = operator_new(0x10);
    if (puVar4 == (undefined4 *)0x0) {
      piStack_64 = (int *)0x0;
    }
    else {
      piStack_64 = FUN_0045f1b0(puVar4);
    }
    FUN_0045f0b0((undefined4 *)&stack0xffffffac);
    pcVar12 = (char *)0x0;
    FUN_00401ff0(&stack0xffffffa4,&DAT_00809a48);
    sVar2 = (short)DAT_00809a54;
    FUN_0045f020(&stack0xffffffa4,sVar2 + 1);
    pcVar9 = DAT_00809a50;
    if (DAT_00809a50 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar7 = -1;
    pcVar9 = pcVar12;
    do {
      pcVar10 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    FUN_0045f020(&stack0xffffffa4,sVar2 + 1);
    uVar6 = 0xffffffff;
    pcVar9 = &DAT_008098d4;
    do {
      pcVar11 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar7 = -1;
    pcVar9 = pcVar12;
    do {
      pcVar10 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    FUN_0045f020(&stack0xffffffa4,sVar2 + (short)DAT_00809a44 + 1);
    pcVar9 = DAT_00809a40;
    if (DAT_00809a40 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar7 = -1;
    pcVar9 = pcVar12;
    do {
      pcVar10 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    FUN_00401f80(&uStack_88,(undefined4 *)&stack0xffffffa4);
    (**(code **)(*piStack_64 + 8))();
    DAT_00809a60 = iStack_68;
    FUN_007dd9e0(pcVar12);
    FUN_007dd9e0((LPVOID)0x0);
    FUN_0045efe0(&stack0xffffffb4,piStack_64);
    uVar5 = FUN_0045eac0((int)&stack0xffffffb4);
    if (piStack_64 != (int *)0x0) {
      (**(code **)*piStack_64)();
    }
    FUN_0045e580((undefined4 *)&stack0xffffffb4);
    if ((short)uVar5 == 0) goto LAB_00428871;
    iStack_68 = iStack_68 + 1;
  } while (iStack_68 < 10);
  iStack_68 = -1;
LAB_00428871:
  *(int *)((int)param_1 + 0x1d4) = iStack_68;
  (**(code **)(**(int **)((int)param_1 + 0x1c8) + 0x9c))();
  FUN_00429d30((int)param_1);
  FUN_0041d190(param_1,s_db03073_00803c1c);
  ExceptionList = pvStack_2c;
  return;
}



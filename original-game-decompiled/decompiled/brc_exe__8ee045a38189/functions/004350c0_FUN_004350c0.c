
/* ==== FUN_004350c0 @ 004350c0 ==== 
 * signature: undefined __fastcall FUN_004350c0(void * param_1)
 * body: 004350c0-00435368
 */

void __fastcall FUN_004350c0(void *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  void *this;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb40b;
  pvStack_c = ExceptionList;
  puVar4 = (undefined4 *)((int)param_1 + 0x410);
  ExceptionList = &pvStack_c;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  piVar2 = FUN_00431580(param_1,(&PTR_s_pal_act_00804fd0)
                                [*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280)]);
  *(int **)((int)param_1 + 0x434) = piVar2;
  piVar2 = FUN_00431580(param_1,(&PTR_s_aa_west_act_00804fb0)[*(int *)((int)param_1 + 0x400)]);
  *(int **)((int)param_1 + *(int *)((int)param_1 + 0x400) * 4 + 0x410) = piVar2;
  FUN_00431710(param_1,*(int **)((int)param_1 + *(int *)((int)param_1 + 0x400) * 4 + 0x410));
  *(undefined2 *)((int)param_1 + 0x328) = 0x28;
  *(undefined2 *)((int)param_1 + 0x32a) = 0x28;
  pcVar3 = *(char **)(*(int *)((int)param_1 + 0x1b8) + 0xe4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar8 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = (char *)((int)param_1 + 0x1cc);
  pcVar8 = pcVar8 + -uVar6;
  pcVar10 = pcVar3;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar8 = &DAT_00804508;
  do {
    pcVar10 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar5 = -1;
  pcVar8 = pcVar3;
  do {
    pcVar9 = pcVar8;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar6;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar8 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar8 + -uVar6;
  pcVar8 = (char *)((int)param_1 + 0x250);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar3 = s_horseheads__00805674;
  do {
    pcVar8 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar5 = -1;
  pcVar3 = (char *)((int)param_1 + 0x250);
  do {
    pcVar10 = pcVar3;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  pcVar3 = pcVar8 + -uVar6;
  pcVar8 = pcVar10 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar8 = pcVar8 + 4;
  }
  puVar4 = (undefined4 *)((int)param_1 + 0x2dc);
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar5 = 6;
  *(undefined4 *)((int)param_1 + 0x3e0) = 1;
  do {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[-1] = 0;
    puVar4 = puVar4 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_00438200(param_1);
  FUN_00438cc0((int)param_1);
  if (*(int *)((int)param_1 + 0x400) == 2) {
    if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x330) != 0) {
      *(undefined2 *)((int)param_1 + 0x340) = 1;
      goto LAB_0043528e;
    }
    uVar6 = 0x3a;
  }
  else {
    if ((*(int *)((int)param_1 + 0x400) != 4) ||
       (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x402) == 0)) goto LAB_0043528e;
    *(undefined2 *)(*(int *)((int)param_1 + 0x1b8) + 0x402) = 0;
    uVar6 = 0x1cc;
  }
  FUN_0041a620((void *)(*(int *)((int)param_1 + 0x2d4) + 0x14),uVar6);
LAB_0043528e:
  if (*(short *)((int)param_1 + 0xfa) == 0) {
    *(undefined4 *)((int)param_1 + 0x430) = *(undefined4 *)(DAT_00809ee4 + 0x14);
  }
  else {
    this = operator_new(0x946c);
    local_4 = 0;
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_004764a0(this,(int *)0x1);
    }
    *(int **)((int)param_1 + 0x430) = piVar2;
    local_4 = 0xffffffff;
    (**(code **)(*piVar2 + 0x20))(0x100);
    piVar2 = FUN_0046c780();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
    (**(code **)(*piVar2 + 8))(*(undefined4 *)((int)param_1 + 0x430));
  }
  if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x3f6) == 0) {
    *(undefined4 *)(*(int *)((int)param_1 + 0x2d4) + 0x104) = 8;
  }
  else {
    *(undefined4 *)(*(int *)((int)param_1 + 0x2d4) + 0x104) = DAT_00804774;
  }
  FUN_00422e70(0x140,0xf0);
  if (*(int *)((int)param_1 + 0x400) == 0) {
    *(undefined2 *)((int)param_1 + 0x33e) = 1;
  }
  ExceptionList = pvStack_c;
  return;
}



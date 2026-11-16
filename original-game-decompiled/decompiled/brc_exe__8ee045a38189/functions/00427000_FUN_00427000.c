
/* ==== FUN_00427000 @ 00427000 ==== 
 * signature: undefined4 * __thiscall FUN_00427000(void * this, undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 00427000-00427256
 */

undefined4 * __thiscall FUN_00427000(void *this,undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void *unaff_EBX;
  LPVOID unaff_ESI;
  char *pcVar8;
  char *pcVar9;
  char *local_14;
  uint local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ead33;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 0x14) = param_1;
  iVar5 = -1;
  *(undefined ***)this = &PTR_FUN_007f3770;
  local_14 = (char *)0x0;
  pcVar2 = s_smcard_00803b70;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  local_10 = local_10 & 0xffff0000;
  FUN_0045f020(&local_14,~(ushort)iVar5);
  uVar6 = 0xffffffff;
  pcVar2 = s_smcard_00803b70;
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = local_14;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  local_10 = CONCAT22(local_10._2_2_,~(ushort)iVar5 - 1);
  local_4 = 0;
  FUN_0045f0f0(&local_14);
  pcVar2 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar2 = &DAT_008098d4;
  }
  piVar3 = FUN_004468b0(s_smallcard_00803b64,pcVar2,(undefined1 *)0x0,0);
  *(int **)((int)this + 4) = piVar3;
  piVar3[0x47] = (int)(param_3 + 0xfa);
  pcVar2 = operator_new(0x168);
  local_4._0_1_ = 1;
  if (pcVar2 == (char *)0x0) {
    pcVar9 = (char *)0x0;
  }
  else {
    FUN_00465f30((undefined4 *)pcVar2);
    *(undefined ***)pcVar2 = &PTR_FUN_007f103c;
    *(undefined ***)(pcVar2 + 0x10) = &PTR_FUN_007f1034;
    *(undefined ***)(pcVar2 + 0x1c) = &PTR_FUN_007f1024;
    *(undefined ***)(pcVar2 + 0x6c) = &PTR_FUN_007f101c;
    *(undefined ***)(pcVar2 + 200) = &PTR_FUN_007f100c;
    *(undefined ***)(pcVar2 + 0xd4) = &PTR_FUN_007f1000;
    *(undefined ***)(pcVar2 + 0xe4) = &PTR_FUN_007f0ff8;
    pcVar2[0xc4] = '\x01';
    pcVar2[0xc5] = '\0';
    pcVar2[0x7c] = '\x01';
    pcVar2[0x7d] = '\0';
    pcVar9 = pcVar2;
  }
  *(char **)((int)this + 0x18) = pcVar9;
  *(int **)(pcVar9 + 0xf4) = param_3 + 0xfa;
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(**(int **)((int)this + 0x18) + 0x58))();
  uVar4 = (**(code **)(*param_3 + 4))();
  iVar5 = *(int *)((int)this + 0x18);
  *(undefined4 *)(iVar5 + 0x124) = uVar4;
  *(undefined2 *)(iVar5 + 0x7c) = 1;
  iVar5 = *(int *)((int)this + 0x18);
  *(undefined2 *)(iVar5 + 0xfc) = 0;
  *(undefined2 *)(iVar5 + 0xfe) = 0x28;
  *(undefined2 *)(iVar5 + 0x7c) = 1;
  piVar3 = *(int **)((int)this + 0x18);
  *(undefined2 *)((int)piVar3 + 0x136) = 1;
  *(undefined2 *)((int)piVar3 + 0x13a) = 0x8c;
  (**(code **)(*piVar3 + 0xb4))();
  *(undefined2 *)(piVar3 + 0x1f) = 1;
  iVar5 = *(int *)((int)this + 0x18);
  *(undefined2 *)(iVar5 + 0x134) = 1;
  *(undefined2 *)(iVar5 + 0xc4) = 1;
  *(undefined2 *)(iVar5 + 0x7c) = 1;
  *(undefined4 *)(*(int *)((int)this + 0x18) + 0x130) = 3;
  iVar5 = -1;
  pcVar9 = (char *)0x0;
  pcVar8 = pcVar2;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_0045f020(&stack0xffffffd0,~(ushort)iVar5);
  uVar6 = 0xffffffff;
  do {
    pcVar8 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar8 + -uVar6;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  (**(code **)(**(int **)((int)this + 0x18) + 0x98))();
  local_10 = 0xffffffff;
  *(undefined2 *)(*(int *)((int)this + 0x18) + 0x148) = 1;
  FUN_007dd9e0(unaff_ESI);
  ExceptionList = unaff_EBX;
  return this;
}



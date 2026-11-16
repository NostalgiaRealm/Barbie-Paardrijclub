
/* ==== FUN_00421050 @ 00421050 ==== 
 * signature: undefined4 * __thiscall FUN_00421050(void * this, int * param_1, char * param_2)
 * body: 00421050-0042126c
 */

undefined4 * __thiscall FUN_00421050(void *this,int *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  void *this_00;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void **ppvVar8;
  void **ppvVar9;
  char *pcVar10;
  void *local_94 [31];
  void *pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eaab9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_94[0] = this;
  FUN_0041b700(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_007f33fc;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f33f4;
  *(undefined4 *)((int)this + 0x18U) = &PTR_FUN_007f33e8;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f33e0;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f33d0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  local_4 = 0;
  FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  pcVar3 = *(char **)(*(int *)((int)this + 0x1b8) + 0xe4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar10 + -uVar5;
  ppvVar8 = local_94;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *ppvVar8 = *(void **)pcVar3;
    pcVar3 = pcVar3 + 4;
    ppvVar8 = ppvVar8 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)ppvVar8 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    ppvVar8 = (void **)((int)ppvVar8 + 1);
  }
  uVar5 = 0xffffffff;
  pcVar3 = s_smk_OpenDoor_smk_00801750;
  do {
    pcVar10 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  ppvVar8 = local_94;
  do {
    ppvVar9 = ppvVar8;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    ppvVar9 = (void **)((int)ppvVar8 + 1);
    cVar1 = *(char *)ppvVar8;
    ppvVar8 = ppvVar9;
  } while (cVar1 != '\0');
  pcVar3 = pcVar10 + -uVar5;
  pcVar10 = (char *)((int)ppvVar9 + -1);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  this_00 = operator_new(0x114);
  pcStack_8._0_1_ = 1;
  if (this_00 == (void *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0041a310(this_00,0xc,1);
  }
  *(int **)((int)this + 0x1c0) = piVar4;
  pcStack_8 = (code *)((uint)pcStack_8._1_3_ << 8);
  sVar2 = (**(code **)(*piVar4 + 0xa4))(local_94,1);
  if (sVar2 == 0) {
    OutputDebugStringA(s_Smacker_File_Failed_to_Load__00801010);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x1c0) + 0x58))(this);
    *(undefined2 *)(*(int *)((int)this + 0x1c0) + 0xec) = 0;
    piVar4 = *(int **)((int)this + 0x1c0);
    if (piVar4[0x12] != 0) {
      piVar4[0x12] = 1;
      (**(code **)(*piVar4 + 0x30))(0);
    }
    (**(code **)(**(int **)((int)this + 0x1c0) + 4))
              (*(undefined4 *)(*(int *)((int)this + 0x94) + 0x40),0,0x459c4000);
    FUN_0041a620(*(void **)((int)this + 0x1c0),1);
    *(undefined2 *)(*(int *)((int)this + 0x1c0) + 0xea) = 0;
    FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_dooropen_00803304,-1,0,0,1,0,0x70,0xffff,0,0);
    *(undefined2 *)((int)this + 0xc4) = 0;
  }
  ExceptionList = pvStack_18;
  return this;
}



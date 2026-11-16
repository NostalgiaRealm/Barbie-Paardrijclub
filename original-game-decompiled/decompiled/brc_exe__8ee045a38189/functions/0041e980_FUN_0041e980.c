
/* ==== FUN_0041e980 @ 0041e980 ==== 
 * signature: int * __thiscall FUN_0041e980(void * this, int * param_1, char * param_2)
 * body: 0041e980-0041eb75
 */

int * __thiscall FUN_0041e980(void *this,int *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  undefined4 *this_00;
  FILE *pFVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  LPVOID unaff_EBX;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *local_18;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea92b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_18 = this;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f204c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f2044;
  *(undefined4 *)((int)this + 0x18U) = &PTR_FUN_007f2038;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f2030;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f2020;
  this_00 = operator_new(0x14);
  local_4._0_1_ = 1;
  if (this_00 != (undefined4 *)0x0) {
    FUN_0046bcd0(this_00,this);
    *this_00 = &PTR_FUN_007f150c;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  local_18 = (char *)0x0;
  pvStack_14._0_2_ = 0;
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
  pcVar9 = *(char **)(DAT_0080a36c + 0xdc);
  if (pcVar9 == (char *)0x0) {
    pcVar9 = &DAT_008098d4;
  }
  iVar5 = -1;
  pcVar11 = pcVar9;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  sVar8 = ~(ushort)iVar5 - 1;
  FUN_0045f020(&local_18,~(ushort)iVar5);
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
  pcVar9 = pcVar11 + -uVar6;
  pcVar11 = local_18;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  iVar5 = -1;
  pcVar9 = s_perf_inf_00802d5c;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  sVar2 = (~(ushort)iVar5 - 1) + sVar8;
  pvStack_14._0_2_ = sVar8;
  FUN_0045f020(&local_18,sVar2 + 1);
  uVar6 = 0xffffffff;
  pcVar9 = s_perf_inf_00802d5c;
  do {
    pcVar11 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar5 = -1;
  pcVar9 = local_18;
  do {
    pcVar10 = pcVar9;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar11 + -uVar6;
  pcVar11 = pcVar10 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pvStack_14 = (void *)CONCAT22(pvStack_14._2_2_,sVar2);
  pcVar9 = local_18;
  if (local_18 == (char *)0x0) {
    pcVar9 = &DAT_008098d4;
  }
  pFVar3 = (FILE *)FUN_007de1f0(pcVar9,&DAT_00802d2c);
  if (pFVar3 == (FILE *)0x0) {
    *(undefined2 *)((int)this + 0x1c0) = 0;
  }
  else {
    FUN_007de148(pFVar3);
    *(undefined2 *)((int)this + 0x1c0) = 1;
  }
  *(undefined2 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  FUN_0045cb10(this,2);
  piVar4 = FUN_0046c780();
  (**(code **)(*piVar4 + 0x14))(0);
  FUN_0045d030(this,100);
  FUN_0045cff0(this,0);
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  FUN_007dd9e0(unaff_EBX);
  ExceptionList = pvStack_14;
  return this;
}




/* ==== FUN_0045f5b0 @ 0045f5b0 ==== 
 * signature: undefined4 __thiscall FUN_0045f5b0(void * this, int * param_1, short param_2, char * param_3, short param_4, LPVOID param_5, undefined4 param_6, LPVOID param_7)
 * body: 0045f5b0-0045f913
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_0045f5b0(void *this,int *param_1,short param_2,char *param_3,short param_4,LPVOID param_5,
            undefined4 param_6,LPVOID param_7)

{
  char cVar1;
  void **ppvVar2;
  short sVar3;
  BOOL BVar4;
  undefined2 extraout_var;
  uint uVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  undefined4 *this_00;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char local_10c [256];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ec798;
  local_c = ExceptionList;
  uVar10 = 0;
  sVar7 = 0;
  iVar9 = *param_1;
  local_4 = 2;
  iVar6 = param_1[1] - iVar9 >> 0x1f;
  sVar3 = 0;
  ExceptionList = &local_c;
  ppvVar2 = &local_c;
  sVar8 = 0;
  if ((param_1[1] - iVar9) / 0x14 + iVar6 != iVar6) {
    do {
      iVar6 = uVar10 * 0x14;
      pcVar11 = *(char **)(iVar9 + 4 + iVar6);
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_008098d4;
      }
      uVar10 = 0xffffffff;
      do {
        pcVar12 = pcVar11;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar11 = pcVar12 + -uVar10;
      pcVar12 = &DAT_0080a708 + sVar8;
      for (uVar5 = uVar10 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar12 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      }
      pcVar11 = *(char **)(*param_1 + iVar6 + 0xc);
      sVar7 = sVar8 + 1 + *(short *)(*param_1 + 8 + iVar6);
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_008098d4;
      }
      uVar10 = 0xffffffff;
      do {
        pcVar12 = pcVar11;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar11 = pcVar12 + -uVar10;
      pcVar12 = &DAT_0080a708 + sVar7;
      for (uVar5 = uVar10 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar12 = pcVar12 + 4;
      }
      sVar3 = sVar3 + 1;
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar12 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      }
      iVar9 = *param_1;
      uVar10 = (uint)sVar3;
      sVar7 = sVar7 + 1 + *(short *)(iVar9 + 0x10 + iVar6);
      ppvVar2 = ExceptionList;
      sVar8 = sVar7;
    } while (uVar10 < (uint)((param_1[1] - iVar9) / 0x14));
  }
  ExceptionList = ppvVar2;
  _DAT_0080a908 = 0x4c;
  _DAT_0080a90c = DAT_008253a0;
  (&DAT_0080a708)[sVar7] = 0;
  (&DAT_0080a709)[sVar7] = 0;
  _DAT_0080a924 = &DAT_0080a508;
  _DAT_0080a928 = 0x200;
  _DAT_0080a914 = &DAT_0080a708;
  _DAT_0080a920 = 1;
  _DAT_0080a92c = 0;
  _DAT_0080a930 = 0;
  _DAT_0080a934 = 0;
  if (param_4 == 0) {
    _DAT_0080a938 = (char *)0x0;
  }
  else {
    pcVar11 = param_3;
    if (param_3 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar12 = pcVar11;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar11 = pcVar12 + -uVar10;
    pcVar12 = local_10c;
    for (uVar5 = uVar10 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
    _DAT_0080a938 = local_10c;
  }
  if (param_2 == 0) {
    _DAT_0080a93c = 0x1804;
    BVar4 = GetOpenFileNameA((LPOPENFILENAMEA)&DAT_0080a908);
    if (BVar4 == 0) {
      local_4._0_1_ = 1;
      FUN_007dd9e0(param_3);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_007dd9e0(param_5);
      local_4 = 0xffffffff;
      uVar10 = FUN_007dd9e0(param_7);
      ExceptionList = local_c;
      return uVar10 & 0xffff0000;
    }
  }
  else {
    _DAT_0080a93c = 6;
    BVar4 = GetSaveFileNameA((LPOPENFILENAMEA)&DAT_0080a908);
    if (BVar4 == 0) {
      local_4._0_1_ = 1;
      FUN_007dd9e0(param_3);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_007dd9e0(param_5);
      local_4 = 0xffffffff;
      uVar10 = FUN_007dd9e0(param_7);
      ExceptionList = local_c;
      return uVar10 & 0xffff0000;
    }
  }
  iVar6 = -1;
  iVar9 = *(int *)((int)this + 4);
  this_00 = (undefined4 *)(iVar9 + 8);
  pcVar11 = &DAT_0080a508;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  FUN_0045f020(this_00,~(ushort)iVar6);
  uVar10 = 0xffffffff;
  local_4._0_1_ = 1;
  pcVar11 = &DAT_0080a508;
  do {
    pcVar12 = pcVar11;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar10 = ~uVar10;
  pcVar11 = pcVar12 + -uVar10;
  pcVar12 = (char *)*this_00;
  for (uVar5 = uVar10 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pcVar12 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  *(ushort *)(iVar9 + 0xc) = ~(ushort)iVar6 - 1;
  FUN_007dd9e0(param_3);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_007dd9e0(param_5);
  local_4 = 0xffffffff;
  FUN_007dd9e0(param_7);
  ExceptionList = local_c;
  return CONCAT22(extraout_var,1);
}




/* ==== FUN_0046bef0 @ 0046bef0 ==== 
 * signature: int * __thiscall FUN_0046bef0(void * this, short param_1)
 * body: 0046bef0-0046c101
 */

int * __thiscall FUN_0046bef0(void *this,short param_1)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  HDC pHVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  short sVar12;
  undefined4 uVar13;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ecfde;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045c530(this);
  *(undefined4 *)((int)this + 0x28) = 0;
  DAT_0080e9bc = DAT_0080e9bc + 1;
  local_4 = 0;
  if (DAT_0080e9b8 == (undefined4 *)0x0) {
    if (DAT_0080e9b4 == DAT_0080e9b0) {
      puVar2 = operator_new(8);
      pvVar3 = operator_new(0xfe4);
      puVar2[1] = pvVar3;
      *puVar2 = DAT_0080e9ac;
      puVar6 = (undefined4 *)puVar2[1];
      DAT_0080e9b0 = puVar6 + 0x3f9;
      DAT_0080e9ac = puVar2;
      DAT_0080e9b4 = puVar6 + 9;
    }
    else {
      puVar6 = DAT_0080e9b4;
      DAT_0080e9b4 = DAT_0080e9b4 + 9;
    }
  }
  else {
    puVar6 = DAT_0080e9b8;
    DAT_0080e9b8 = (undefined4 *)*DAT_0080e9b8;
  }
  *(undefined4 **)((int)this + 0x24) = puVar6;
  *puVar6 = puVar6;
  *(int *)(*(int *)((int)this + 0x24) + 4) = *(int *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  local_4._0_1_ = 2;
  *(undefined ***)this = &PTR_FUN_007f5178;
  if (param_1 == 0) {
    FUN_0046c660((int)this);
    sVar12 = 0;
    pcVar11 = (char *)0x0;
    pHVar4 = CreateDCA(s_DISPLAY_008079f8,(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
    if (pHVar4 == (HDC)0x0) {
      uVar13 = 0x29;
      FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_00807998);
      local_4._0_1_ = 2;
      DVar5 = GetLastError();
      puVar6 = FUN_00449b80(local_20,0xf,DVar5,pcVar11,sVar12,uVar13);
      local_34 = *puVar6;
      local_4._0_1_ = 4;
      local_30 = puVar6[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar12 = *(short *)(puVar6 + 3);
      FUN_0045f020(&local_2c,sVar12 + 1);
      pcVar11 = (char *)puVar6[2];
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_008098d4;
      }
      uVar8 = 0xffffffff;
      do {
        pcVar10 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar11 = pcVar10 + -uVar8;
      pcVar10 = local_2c;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar10 = pcVar10 + 1;
      }
      local_24 = puVar6[4];
      local_28 = sVar12;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4._0_1_ = 2;
      FUN_007dd9e0(local_18);
    }
    *(HDC *)(*(int *)((int)this + 0x14) + 8) = pHVar4;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined2 *)((int)this + 0x20) = 2;
    *(undefined2 *)((int)this + 0x22) = 0;
    *(undefined2 *)((int)this + 0x1c) = 0;
    *(undefined2 *)((int)this + 0x38) = 0;
    FUN_0046c4a0(this);
    FUN_0046c2e0((int)this);
    piVar7 = (int *)FUN_00465410();
    (**(code **)(*piVar7 + 0x10))();
  }
  ExceptionList = local_c;
  return this;
}



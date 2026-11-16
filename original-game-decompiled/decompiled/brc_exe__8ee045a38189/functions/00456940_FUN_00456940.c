
/* ==== FUN_00456940 @ 00456940 ==== 
 * signature: undefined4 * __thiscall FUN_00456940(void * this, char * param_1, int param_2)
 * body: 00456940-00456bc0
 */

undefined4 * __thiscall FUN_00456940(void *this,char *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec0b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = this;
  FUN_0045be30(this);
  *(undefined2 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x34) = 0;
  *(undefined2 *)((int)this + 0x36) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  DAT_0080a3fc = DAT_0080a3fc + 1;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  if (DAT_0080a3f8 == (undefined4 *)0x0) {
    if (DAT_0080a3f4 == DAT_0080a3f0) {
      puVar2 = operator_new(8);
      pvVar4 = operator_new(0xffc);
      puVar2[1] = pvVar4;
      *puVar2 = DAT_0080a3ec;
      puVar3 = (undefined4 *)puVar2[1];
      DAT_0080a3f0 = puVar3 + 0x3ff;
      DAT_0080a3ec = puVar2;
      DAT_0080a3f4 = puVar3 + 3;
    }
    else {
      puVar3 = DAT_0080a3f4;
      DAT_0080a3f4 = DAT_0080a3f4 + 3;
    }
  }
  else {
    puVar3 = DAT_0080a3f8;
    DAT_0080a3f8 = (undefined4 *)*DAT_0080a3f8;
  }
  *(undefined4 **)((int)this + 0x40) = puVar3;
  *puVar3 = puVar3;
  *(int *)(*(int *)((int)this + 0x40) + 4) = *(int *)((int)this + 0x40);
  local_4._0_1_ = 2;
  *(undefined4 *)((int)this + 0x4c) = 0;
  DAT_0080a3fc = DAT_0080a3fc + 1;
  if (DAT_0080a3f8 == (undefined4 *)0x0) {
    puVar3 = DAT_0080a3f4;
    if (DAT_0080a3f4 == DAT_0080a3f0) {
      FUN_00456f40();
      puVar3 = DAT_0080a3f4;
    }
    DAT_0080a3f4 = puVar3 + 3;
  }
  else {
    puVar3 = DAT_0080a3f8;
    DAT_0080a3f8 = (undefined4 *)*DAT_0080a3f8;
  }
  *(int *)((int)this + 0x48) = (int)puVar3;
  *puVar3 = puVar3;
  iVar6 = *(int *)((int)this + 0x48);
  *(int *)(iVar6 + 4) = iVar6;
  *(undefined2 *)((int)this + 0x50) = 1;
  *(undefined2 *)((int)this + 0x52) = 0;
  *(undefined2 *)((int)this + 0x54) = 0;
  *(undefined2 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined ***)this = &PTR_FUN_007f4920;
  pvVar4 = *(void **)(param_2 + 0x90);
  local_4._0_1_ = 3;
  *(void **)((int)this + 0x24) = pvVar4;
  pvVar4 = FUN_0044da00(pvVar4,0x53435220,param_1,&local_14);
  if (pvVar4 != (void *)0x0) {
    *(undefined4 *)((int)this + 0x28) = local_14;
    iVar6 = -1;
    pcVar9 = param_1;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    param_2._0_2_ = ~(ushort)iVar6 - 1;
    FUN_0045f020((void *)((int)this + 0x2c),~(ushort)iVar6);
    uVar7 = 0xffffffff;
    do {
      pcVar9 = param_1;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar9 + -uVar7;
    pcVar10 = *(char **)((int)this + 0x2c);
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    iVar6 = *(int *)((int)pvVar4 + 0x10);
    *(short *)((int)this + 0x30) = (short)param_2;
    (**(code **)(iVar6 + 0x1c))(0x53435220,local_14);
    uVar7 = (**(code **)(iVar6 + 0x14))();
    pvVar4 = operator_new(uVar7);
    *(void **)((int)this + 0x3c) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      (**(code **)(iVar6 + 4))(pvVar4,uVar7);
      pvVar4 = operator_new(0xac);
      local_4._0_1_ = 4;
      if (pvVar4 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00459b00(pvVar4,(int)this,*(int *)((int)this + 0x3c));
      }
      local_4 = CONCAT31(local_4._1_3_,3);
      *(int **)((int)this + 0x38) = piVar5;
      if ((piVar5 != (int *)0x0) && ((char)piVar5[5] != '\0')) {
        *(undefined2 *)((int)this + 0x10) = 0;
        *(undefined4 *)((int)this + 0x14) = 1;
        *(undefined2 *)((int)this + 0x34) = 1;
        (**(code **)(*DAT_0080a304 + 8))(this);
      }
    }
  }
  ExceptionList = local_c;
  return this;
}



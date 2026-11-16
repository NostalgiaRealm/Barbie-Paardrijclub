
/* ==== FUN_00404f40 @ 00404f40 ==== 
 * signature: undefined __thiscall FUN_00404f40(void * this, int param_1)
 * body: 00404f40-00405237
 */

void __thiscall FUN_00404f40(void *this,int param_1)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *this_00;
  int *piVar5;
  byte *pbVar6;
  bool bVar7;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007e9883;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  local_4 = 0;
  *(int *)((int)this + 0xc) = param_1;
  pbVar6 = &DAT_00800470;
  pbVar3 = FUN_0041d070(param_1);
  do {
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00404faf:
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00404fb4;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00404faf;
    pbVar3 = pbVar3 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00404fb4:
  if (iVar4 == 0) {
    *(undefined2 *)((int)this + 8) = 1;
    FUN_004052d0((int)this);
  }
  else {
    *(undefined2 *)((int)this + 8) = 0;
    FUN_00405390((int)this);
  }
  piVar5 = *(int **)((int)this + 0x50);
  if (*(short *)(*(int *)(*(int *)((int)this + 0xc) + 0x1b8) + 0x36a) == 0) {
    if (piVar5[0x12] != 0) {
      piVar5[0x12] = 1;
      (**(code **)(*piVar5 + 0x30))(0);
    }
  }
  else {
    (**(code **)(*piVar5 + 0x30))(1);
  }
  piVar5 = *(int **)((int)this + 0x4c);
  if (*(short *)(*(int *)(*(int *)((int)this + 0xc) + 0x1b8) + 0x368) == 0) {
    if (piVar5[0x12] != 0) {
      piVar5[0x12] = 1;
      (**(code **)(*piVar5 + 0x30))(0);
    }
  }
  else {
    (**(code **)(*piVar5 + 0x30))(1);
  }
  piVar5 = *(int **)((int)this + 0x10);
  if (piVar5[0x12] != 0) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x14);
  if (piVar5[0x12] != 0) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x1c);
  if (piVar5[0x12] != 0) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x18);
  if (piVar5[0x12] != 0) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x20);
  if (piVar5[0x12] != 0) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x24);
  if (piVar5[0x12] != 0) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x28);
  if (piVar5[0x12] != 0) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x2c);
  if (piVar5[0x12] != 0) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x10);
  if ((piVar5 != (int *)0x0) && (piVar5[0x12] != 0)) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  piVar5 = *(int **)((int)this + 0x54);
  if ((piVar5 != (int *)0x0) && (piVar5[0x12] != 0)) {
    piVar5[0x12] = 1;
    (**(code **)(*piVar5 + 0x30))(0);
  }
  iVar4 = 0;
  piVar5 = (int *)((int)this + 0x14);
  do {
    piVar2 = (int *)*piVar5;
    if (piVar2[0x12] != 0) {
      piVar2[0x12] = 1;
      (**(code **)(*piVar2 + 0x30))(0);
    }
    *(int *)(*piVar5 + 0x11c) = iVar4 + 54000;
    this_00 = operator_new(0xa8);
    local_4._0_1_ = 1;
    if (this_00 == (undefined4 *)0x0) {
      this_00 = (undefined4 *)0x0;
    }
    else {
      FUN_00401160(this_00,*(undefined4 *)((int)this + 0xc),*piVar5,7);
      *this_00 = &PTR_FUN_007f0620;
      this_00[0x28] = 0;
      *(undefined2 *)(this_00 + 0x29) = 1;
    }
    piVar5[7] = (int)this_00;
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
    local_4 = (uint)local_4._1_3_ << 8;
  } while (iVar4 < 7);
  *(char **)(*(int *)((int)this + 0x34) + 0xa0) = s_db0804_0080045c;
  *(char **)(*(int *)((int)this + 0x38) + 0xa0) = s_db0801_00800454;
  *(char **)(*(int *)((int)this + 0x30) + 0xa0) = s_db9029_0080044c;
  *(char **)(*(int *)((int)this + 0x44) + 0xa0) = s_db0800_00800444;
  *(char **)(*(int *)((int)this + 0x48) + 0xa0) = s_db0805_0080043c;
  *(char **)(*(int *)((int)this + 0x40) + 0xa0) = s_db0803_00800434;
  *(char **)(*(int *)((int)this + 0x3c) + 0xa0) = s_db0802_0080042c;
  FUN_0044c060(*(void **)(*(int *)((int)this + 0xc) + 0x1b8),s_trailsign_00800464,1,0);
  FUN_0044c2a0(*(void **)(*(int *)((int)this + 0xc) + 0x1b8),(char *)&PTR_LAB_0070616c_1_00800428,-1
               ,0,0,1,0,0x70,0xffff,0,0);
  local_4 = 0xffffffff;
  FUN_007dd9e0((LPVOID)0x0);
  ExceptionList = pvStack_c;
  return;
}



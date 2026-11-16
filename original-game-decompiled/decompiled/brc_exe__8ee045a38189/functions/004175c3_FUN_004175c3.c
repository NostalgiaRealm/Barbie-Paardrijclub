
/* ==== FUN_004175c3 @ 004175c3 ==== 
 * signature: undefined4 * __thiscall FUN_004175c3(void * this, void * param_1)
 * body: 004175c3-004175cf
 */

undefined4 * __thiscall FUN_004175c3(void *this,void *param_1)

{
  undefined4 *this_00;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcStack_44;
  int iVar13;
  void *pvVar14;
  undefined4 *apuStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ea504;
  pvStack_c = ExceptionList;
  piVar6 = (int *)((int)this + 0xc);
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 0x10) = 0;
  DAT_00809bd0 = DAT_00809bd0 + 1;
  apuStack_18[0] = this;
  if (DAT_00809bcc == (undefined4 *)0x0) {
    puVar4 = DAT_00809bc8;
    if (DAT_00809bc8 == DAT_00809bc4) {
      FUN_004196c0();
      puVar4 = DAT_00809bc8;
    }
    DAT_00809bc8 = puVar4 + 3;
  }
  else {
    puVar4 = DAT_00809bcc;
    DAT_00809bcc = (undefined4 *)*DAT_00809bcc;
  }
  *piVar6 = (int)puVar4;
  *puVar4 = puVar4;
  *(int *)(*piVar6 + 4) = *piVar6;
  uStack_4 = 0;
  *(void **)((int)this + 0x24) = param_1;
  *(undefined ***)this = &PTR_FUN_007f1bf4;
  *(undefined4 *)((int)this + 0x2c) = 0;
  piVar2 = FUN_0041d020(param_1,s_certificates_00802790,(char *)0x0);
  *(int **)((int)this + 0x28) = piVar2;
  pvVar14 = (void *)0x1;
  (**(code **)(*piVar2 + 0x30))();
  iVar9 = 0x338;
  *(undefined4 *)(*(int *)((int)this + 0x28) + 0x11c) = 0x80eb;
  do {
    if (*(int *)(*(int *)(*(int *)((int)this + 0x24) + 0x1b8) + iVar9) != 0) {
      pcStack_44 = (char *)0x4176b7;
      FUN_00419610(piVar6,(undefined4 *)&stack0xffffffdc,*piVar6,(int *)&stack0x00000000);
    }
    iVar9 = iVar9 + 4;
  } while (iVar9 < 0x354);
  iVar9 = 1;
  iVar13 = *(int *)(*(int *)((int)this + 0x24) + 0x1b8);
  iVar10 = *(int *)(iVar13 + 0x30c);
  iVar13 = *(int *)(iVar13 + 0x310);
  while( true ) {
    iVar3 = iVar10;
    if (iVar13 <= iVar10) {
      iVar3 = iVar13;
    }
    if (iVar3 < iVar9) break;
    pcStack_44 = (char *)0x41770a;
    FUN_00419610(piVar6,apuStack_18,*piVar6,(int *)&stack0xffffffdc);
    iVar9 = iVar9 + 1;
  }
  if (iVar13 < iVar10) {
    iVar10 = iVar10 - iVar13;
    if (0 < iVar10) {
      do {
        pcStack_44 = (char *)0x417737;
        FUN_00419610(piVar6,apuStack_18,*piVar6,(int *)&stack0x00000000);
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else if ((iVar10 < iVar13) && (iVar13 = iVar13 - iVar10, 0 < iVar13)) {
    do {
      pcStack_44 = (char *)0x417762;
      FUN_00419610(piVar6,apuStack_18,*piVar6,(int *)&stack0x00000000);
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  puVar4 = operator_new(0x14);
  pcStack_8._0_1_ = 1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    this_00 = puVar4 + 3;
    *puVar4 = &PTR_FUN_007f1124;
    FUN_00469e50(this_00,0xff);
    FUN_00469e70(this_00,0xff);
    FUN_00469ea0(this_00,0xff);
    *puVar4 = &PTR_FUN_007f10fc;
    pcStack_8._0_1_ = 2;
    uVar5 = FUN_0044da70(DAT_0080a36c,0x43616e76,s_BureauGrotesque_FiveThree_18bb_00801214);
    puVar4[1] = uVar5;
    apuStack_18[0] = operator_new(0x314);
    pcStack_8._0_1_ = 3;
    if (apuStack_18[0] == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_004692e0(apuStack_18[0]);
    }
    puVar4[2] = piVar6;
    pcStack_44 = (char *)puVar4[1];
    pcStack_8._0_1_ = 2;
    (**(code **)(*piVar6 + 8))();
    (**(code **)(*(int *)puVar4[2] + 0xc))(&DAT_007f1838,0x100);
    *(undefined2 *)(puVar4[2] + 0x30e) = 0xc;
    *(undefined2 *)(puVar4[2] + 0x310) = 1;
    *(undefined2 *)(puVar4[2] + 0x10c) = 1;
    (**(code **)(*(int *)puVar4[2] + 0x14))(this_00);
  }
  pcStack_8._0_1_ = 0;
  *(undefined4 **)((int)this + 0x34) = puVar4;
  piVar6 = operator_new(0x168);
  pcStack_8._0_1_ = 4;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_00465f30(piVar6);
    *piVar6 = (int)&PTR_FUN_007f103c;
    piVar6[4] = (int)&PTR_FUN_007f1034;
    piVar6[7] = (int)&PTR_FUN_007f1024;
    piVar6[0x1b] = (int)&PTR_FUN_007f101c;
    piVar6[0x32] = (int)&PTR_FUN_007f100c;
    piVar6[0x35] = (int)&PTR_FUN_007f1000;
    piVar6[0x39] = (int)&PTR_FUN_007f0ff8;
    *(undefined2 *)(piVar6 + 0x31) = 1;
    *(undefined2 *)(piVar6 + 0x1f) = 1;
  }
  *(int **)((int)this + 0x38) = piVar6;
  iVar13 = 1;
  pcStack_8 = (code *)((uint)pcStack_8._1_3_ << 8);
  (**(code **)(*piVar6 + 0x30))();
  uVar5 = (**(code **)(**(int **)((int)this + 0x34) + 4))();
  iVar9 = *(int *)((int)this + 0x38);
  *(undefined4 *)(iVar9 + 0x124) = uVar5;
  *(undefined2 *)(iVar9 + 0x7c) = 1;
  (**(code **)(**(int **)((int)this + 0x38) + 0x58))();
  iVar9 = *(int *)((int)this + 0x38);
  *(undefined2 *)(iVar9 + 0xfc) = 0;
  *(undefined2 *)(iVar9 + 0xfe) = 0x28;
  *(undefined2 *)(iVar9 + 0x7c) = 1;
  piVar6 = *(int **)((int)this + 0x38);
  *(undefined2 *)((int)piVar6 + 0x136) = 1;
  *(undefined2 *)((int)piVar6 + 0x13a) = 300;
  (**(code **)(*piVar6 + 0xb4))();
  *(undefined2 *)(piVar6 + 0x1f) = 1;
  pcVar11 = (char *)(*(int *)(*(int *)((int)this + 0x24) + 0x1b8) + 0x270);
  uVar7 = 0xffffffff;
  pcStack_44 = (char *)0x0;
  pcVar12 = pcVar11;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  pcStack_8 = (code *)(~uVar7 - 1);
  FUN_0045f020(&pcStack_44,(short)~uVar7);
  uVar7 = 0xffffffff;
  do {
    pcVar12 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar12 + -uVar7;
  pcVar12 = pcStack_44;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  (**(code **)(**(int **)((int)this + 0x38) + 0x98))();
  *(undefined2 *)(*(int *)((int)this + 0x38) + 0x148) = 1;
  (**(code **)(**(int **)((int)this + 0x38) + 0x5c))(&stack0xffffffd0,&stack0xffffffdc);
  apuStack_18[0] = (undefined4 *)(0x140 - iVar13 / 2);
  (**(code **)(**(int **)((int)this + 0x38) + 4))
            ((float)(int)apuStack_18[0],0x43870000,
             *(float *)(*(int *)((int)this + 0x28) + 0xc) + 3.0);
  FUN_00417b90((int)this);
  ExceptionList = pvVar14;
  return this;
}



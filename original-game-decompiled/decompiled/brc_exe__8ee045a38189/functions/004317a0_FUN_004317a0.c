
/* ==== FUN_004317a0 @ 004317a0 ==== 
 * signature: uchar * __thiscall FUN_004317a0(void * this, uchar * arg0, uchar * arg1, uint arg2)
 * body: 004317a0-0043221e
 * note: Native ABI from original argument pushes/RET and documented output references: Original seven wrappers push trail index0,5,1,2,4,3,6 before scene-name and application, with receiver in ECX; 0040a250/0040a301/0040a3b1/0040a461/0040a511/0040a5c1/0040a671 call004317a0; callee0043221c is C20C00 RET12. Third stack argument is stored in node+0x400/+0x404. These formal function params exclude Ghidra synthesized this.
 */

/* Native ABI from original argument pushes/RET and documented output references: Original seven
   wrappers push trail index0,5,1,2,4,3,6 before scene-name and application, with receiver in ECX;
   0040a250/0040a301/0040a3b1/0040a461/0040a511/0040a5c1/0040a671 call004317a0; callee0043221c is
   C20C00 RET12. Third stack argument is stored in node+0x400/+0x404. These formal function params
   exclude Ghidra synthesized this. */

uchar * __thiscall FUN_004317a0(void *this,uchar *arg0,uchar *arg1,uint arg2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  undefined **ppuVar15;
  char acStack_b0 [132];
  _MEMORYSTATUS _Stack_2c;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb31a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,(int *)arg0,(char *)arg1);
  *(undefined4 *)((int)this + 0x3cc) = 0;
  DAT_0080a100 = DAT_0080a100 + 1;
  local_4 = 0;
  if (DAT_0080a0fc == (undefined4 *)0x0) {
    if (DAT_0080a0f8 == DAT_0080a0f4) {
      puVar3 = operator_new(8);
      pvVar4 = operator_new(0xffc);
      puVar3[1] = pvVar4;
      *puVar3 = DAT_0080a0f0;
      puVar6 = (undefined4 *)puVar3[1];
      DAT_0080a0f4 = puVar6 + 0x3ff;
      DAT_0080a0f0 = puVar3;
      DAT_0080a0f8 = puVar6 + 3;
    }
    else {
      puVar6 = DAT_0080a0f8;
      DAT_0080a0f8 = DAT_0080a0f8 + 3;
    }
  }
  else {
    puVar6 = DAT_0080a0fc;
    DAT_0080a0fc = (undefined4 *)*DAT_0080a0fc;
  }
  *(undefined4 **)((int)this + 0x3c8) = puVar6;
  *puVar6 = puVar6;
  *(int *)(*(int *)((int)this + 0x3c8) + 4) = *(int *)((int)this + 0x3c8);
  *(undefined ***)this = &PTR_FUN_007f3d30;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f3d28;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f3d1c;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f3d14;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f3d04;
  *(undefined4 *)((int)this + 0x3c4) = DAT_0080a300;
  local_4 = CONCAT31(local_4._1_3_,1);
  DAT_0080a2d4 = 1;
  FUN_0041be80(this,s_cursorOut_008001f8);
  *(undefined2 *)((int)this + 200) = 1;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: 0041be80 creates cursor
                       through0041d020->004468b0->00451300, which sets primaryvtable7f4738;
                       slot30=004681e0, one stack argument, RET4 at0046822b. Original4318d3 PUSH EDI
                       and ECXreceiver. */
  (**(code **)(**(int **)((int)this + 0xec) + 0x30))((uchar *)*(int **)((int)this + 0xec),1);
  *(undefined4 *)((int)this + 0x108) = 1;
  FUN_0041bf00(this,(uchar *)s_tbQuitOut_008001ec,0);
  FUN_0041bf00(this,(uchar *)s_tbPagerOut_008001e0,1);
  FUN_0041bf00(this,(uchar *)s_tbCameraOut_008001d4,2);
  FUN_0041bf00(this,(uchar *)s_tbMapOut_008001c8,3);
  FUN_0041bf00(this,(uchar *)s_tbBagOut_008001bc,4);
  FUN_0041bf00(this,(uchar *)s_tbHelpOut_008001b0,5);
  FUN_0041bf00(this,(uchar *)s_tbHomeOut_008001a4,6);
  piVar12 = (int *)**(int **)((int)this + 0xdc);
  if (piVar12 != *(int **)((int)this + 0xdc)) {
    do {
      FUN_0040efc0((void *)piVar12[2],0);
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)*(int *)((int)this + 0xdc));
  }
  if (*(short *)(arg0 + 0x3f6) == 0) {
    DAT_00804778 = 1;
    if (*(short *)(arg0 + 0x3f4) == 0) {
      DAT_0080477a = 1;
      DAT_0080477c = 1;
      DAT_0080477e = 1;
      DAT_00804780 = 1;
      DAT_00804782 = 1;
      DAT_0080a0ea = 0;
      DAT_0080a0ec = 0;
      DAT_0080a0ee = 0;
      DAT_00804774 = 0xe;
      goto LAB_00431a15;
    }
    DAT_0080477a = 0;
    DAT_0080477c = 1;
    DAT_0080477e = 1;
    DAT_00804780 = 1;
    DAT_00804782 = 0;
    DAT_0080a0ea = 1;
    DAT_0080a0ee = 1;
    DAT_00804774 = 0xc;
  }
  else if (DAT_0080a0ee == 0) goto LAB_00431a15;
  DAT_0080a0ec = 1;
LAB_00431a15:
  pcVar5 = *(char **)(arg0 + 0xe4);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_008098d4;
  }
  uVar9 = 0xffffffff;
  do {
    pcVar14 = pcVar5;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar5 = pcVar14 + -uVar9;
  pcVar14 = acStack_b0;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar14 = pcVar14 + 1;
  }
  uVar9 = 0xffffffff;
  pcVar5 = s_trails_omt_008015f8;
  do {
    pcVar14 = pcVar5;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  iVar11 = -1;
  pcVar5 = acStack_b0;
  do {
    pcVar13 = pcVar5;
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
    pcVar13 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar13;
  } while (cVar1 != '\0');
  pcVar5 = pcVar14 + -uVar9;
  pcVar14 = pcVar13 + -1;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar14 = pcVar14 + 1;
  }
  iVar11 = FUN_0044d290(arg0,acStack_b0);
  if (iVar11 == 0) {
    FUN_0044d2f0(arg0,s_trails_omt_008015f8,0,0);
  }
  pcVar5 = *(char **)(arg0 + 0xe4);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_008098d4;
  }
  uVar9 = 0xffffffff;
  do {
    pcVar14 = pcVar5;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar5 = pcVar14 + -uVar9;
  pcVar14 = acStack_b0;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar14 = pcVar14 + 1;
  }
  uVar9 = 0xffffffff;
  pcVar5 = s_trlAnims_omt_00801604;
  do {
    pcVar14 = pcVar5;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  iVar11 = -1;
  pcVar5 = acStack_b0;
  do {
    pcVar13 = pcVar5;
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
    pcVar13 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar13;
  } while (cVar1 != '\0');
  pcVar5 = pcVar14 + -uVar9;
  pcVar14 = pcVar13 + -1;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar14 = pcVar14 + 1;
  }
  iVar11 = FUN_0044d290(arg0,acStack_b0);
  if (iVar11 == 0) {
    FUN_0044d2f0(arg0,s_trlAnims_omt_00801604,0,0);
  }
  FUN_0044d2f0(arg0,s_trlAnims_omt_cache_0080486c,1,1);
  if (*(int *)(arg0 + 0x280) == 4) {
    arg0[0x280] = '\0';
    arg0[0x281] = '\0';
    arg0[0x282] = '\0';
    arg0[0x283] = '\0';
  }
  if (*(int *)(arg0 + 0x284) == 2) {
    arg0[0x284] = '\0';
    arg0[0x285] = '\0';
    arg0[0x286] = '\0';
    arg0[0x287] = '\0';
  }
  if (*(int *)(arg0 + 0x284) == 1) {
    *(undefined2 *)((int)this + 0x484) = 1;
  }
  else {
    *(undefined2 *)((int)this + 0x484) = 0;
  }
  pcVar5 = *(char **)(arg0 + 0xe4);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_008098d4;
  }
  uVar9 = 0xffffffff;
  do {
    pcVar14 = pcVar5;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar5 = pcVar14 + -uVar9;
  pcVar14 = acStack_b0;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar14 = pcVar14 + 1;
  }
  uVar9 = 0xffffffff;
  pcVar5 = (&PTR_s_trailPal_omt_008047a4)[*(int *)(arg0 + 0x280)];
  do {
    pcVar14 = pcVar5;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  iVar11 = -1;
  pcVar5 = acStack_b0;
  do {
    pcVar13 = pcVar5;
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
    pcVar13 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar13;
  } while (cVar1 != '\0');
  pcVar5 = pcVar14 + -uVar9;
  pcVar14 = pcVar13 + -1;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar14 = pcVar14 + 1;
  }
  iVar11 = FUN_0044d290(arg0,acStack_b0);
  if (iVar11 == 0) {
    FUN_0044d2f0(arg0,(&PTR_s_trailPal_omt_008047a4)[*(int *)(arg0 + 0x280)],0,0);
  }
  uVar9 = 0xffffffff;
  pcVar5 = (&PTR_s_trailPal_omt_008047a4)[*(int *)(arg0 + 0x280)];
  do {
    pcVar14 = pcVar5;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar5 = pcVar14 + -uVar9;
  pcVar14 = acStack_b0;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar14 = pcVar14 + 1;
  }
  uVar9 = 0xffffffff;
  pcVar5 = s__cache_00804864;
  do {
    pcVar14 = pcVar5;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  iVar11 = -1;
  pcVar5 = acStack_b0;
  do {
    pcVar13 = pcVar5;
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
    pcVar13 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar13;
  } while (cVar1 != '\0');
  pcVar5 = pcVar14 + -uVar9;
  pcVar14 = pcVar13 + -1;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar14 = pcVar14 + 1;
  }
  FUN_0044d2f0(arg0,acStack_b0,1,1);
  *(undefined4 *)((int)this + 0x6c4) = 0x11;
  FUN_004313d0((int)this);
  if (*(short *)(arg0 + 0x314) == 0) {
    *(undefined4 *)(arg0 + 0x3d8) = *(undefined4 *)(arg0 + 0x3d0);
    *(undefined4 *)(arg0 + 0x3dc) = *(undefined4 *)(arg0 + 0x3d4);
    arg0[0x3d0] = '\x10';
    arg0[0x3d1] = '\0';
    arg0[0x3d2] = '\0';
    arg0[0x3d3] = '\0';
    arg0[0x3d4] = '\x04';
    arg0[0x3d5] = '\0';
    arg0[0x3d6] = '\0';
    arg0[0x3d7] = '\0';
    arg0[0x3c0] = '\x01';
    arg0[0x3c1] = '\0';
    arg0[0x314] = '\x01';
    arg0[0x315] = '\0';
    FUN_00401d50((char *)(arg0 + 0x270),DAT_00809a60);
    FUN_00445710((int)this);
  }
  *(undefined2 *)((int)this + 0x7f8) = 0;
  FUN_004309e0((int)this);
  puVar6 = operator_new(0x14);
  local_4._0_1_ = 2;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_0046bd20(puVar6);
    *puVar6 = &PTR_FUN_007f150c;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0045cfb0(this,(int)puVar6);
  *(undefined4 *)((int)this + 0x32c) = 1;
  if (DAT_00804782 == 0) {
    *(undefined2 *)((int)this + 0x49c) = 0;
  }
  else {
    *(undefined2 *)((int)this + 0x49c) = 1;
  }
  GlobalMemoryStatus(&_Stack_2c);
  if (_Stack_2c.dwTotalPhys < 0x112a881) {
    *(undefined2 *)((int)this + 0x444) = 0;
  }
  else {
    *(undefined2 *)((int)this + 0x444) = 1;
  }
  *(undefined2 *)((int)this + 0x474) = 1;
  *(undefined2 *)((int)this + 0x476) = 0;
  *(undefined2 *)((int)this + 0x446) = 1;
  *(uint *)((int)this + 0x404) = arg2;
  *(uint *)((int)this + 0x400) = arg2;
  *(undefined2 *)((int)this + 0x40c) = 0;
  *(undefined4 *)((int)this + 0x7ec) =
       *(undefined4 *)(&DAT_00804784 + *(int *)((int)this + 0x400) * 4);
  *(undefined4 *)((int)this + 0x408) = 0;
  *(undefined2 *)((int)this + 0x43c) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 1;
  *(undefined4 *)((int)this + 0x1c4) = 1;
  *(undefined2 *)((int)this + 0x3f4) = 0;
  *(undefined2 *)((int)this + 0x3f6) = 0;
  *(undefined2 *)((int)this + 0x3f8) = 0;
  *(undefined2 *)((int)this + 0x3fa) = 0;
  *(undefined2 *)((int)this + 0x3dc) = 0;
  *(undefined2 *)((int)this + 0x33a) = 0;
  *(undefined2 *)((int)this + 0x3ec) = 0;
  *(undefined2 *)((int)this + 0x338) = 0;
  *(undefined4 *)((int)this + 0x3d8) = 0;
  *(undefined2 *)((int)this + 0x6c8) = 0;
  *(undefined2 *)((int)this + 0x3b8) = 0;
  FUN_004399c0(this,0);
  *(undefined4 *)((int)this + 0x3c0) = 0;
  *(undefined4 *)((int)this + 0x3bc) = 0;
  *(undefined2 *)((int)this + 0x64c) = 0;
  *(undefined2 *)((int)this + 0x66c) = 0;
  puVar6 = (undefined4 *)((int)this + 0x650);
  for (iVar11 = 7; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)((int)this + 0x330) = 1;
  *(undefined2 *)((int)this + 0x336) = 0;
  *(undefined2 *)((int)this + 0x334) = 0;
  *(undefined2 *)((int)this + 0x332) = 0;
  *(undefined4 *)((int)this + 0x7f4) = 0;
  *(undefined4 *)((int)this + 0x6bc) = 0;
  *(undefined4 *)((int)this + 0x6cc) = 0;
  *(undefined4 *)((int)this + 0x6d8) = 0;
  *(undefined4 *)((int)this + 0x6dc) = 0;
  *(undefined4 *)((int)this + 0x6e0) = 0;
  *(undefined4 *)((int)this + 0x6f8) = 0;
  *(undefined4 *)((int)this + 0x6f4) = 0;
  *(undefined4 *)((int)this + 0x6f0) = 0;
  *(undefined4 *)((int)this + 0x768) = 0;
  *(undefined4 *)((int)this + 0x76c) = 0;
  *(undefined4 *)((int)this + 0x764) = 0;
  *(undefined4 *)((int)this + 0x6ac) = 0;
  *(undefined4 *)((int)this + 0x6a0) = 0;
  *(undefined4 *)((int)this + 0x6a4) = 0;
  *(undefined4 *)((int)this + 0x738) = 0;
  *(undefined4 *)((int)this + 0x73c) = 0;
  *(undefined4 *)((int)this + 0x744) = 0;
  *(undefined2 *)((int)this + 0x70a) = 0;
  *(undefined2 *)((int)this + 0x708) = 0;
  *(undefined2 *)((int)this + 0x706) = 0;
  *(undefined2 *)((int)this + 0x704) = 0;
  *(undefined2 *)((int)this + 0x702) = 0;
  *(undefined2 *)((int)this + 0x700) = 0;
  *(undefined2 *)((int)this + 0x6fe) = 0;
  *(undefined2 *)((int)this + 0x6fc) = 0;
  uVar2 = *(undefined4 *)(arg0 + 0x3d4);
  *(undefined2 *)((int)this + 0x720) = 0;
  *(undefined4 *)((int)this + 0x70c) = uVar2;
  *(undefined4 *)((int)this + 0x724) = 0;
  *(undefined2 *)((int)this + 0x72c) = 0;
  *(undefined2 *)((int)this + 0x72a) = 0;
  *(undefined2 *)((int)this + 0x728) = 0;
  *(undefined2 *)((int)this + 0x78e) = 0;
  *(undefined4 *)((int)this + 0x790) = 0;
  *(undefined4 *)((int)this + 0x794) = 0;
  *(undefined2 *)((int)this + 0x718) = 0;
  *(undefined4 *)((int)this + 0x714) = 0;
  *(undefined4 *)((int)this + 0x730) = 0;
  *(undefined4 *)((int)this + 0x740) = 0;
  *(undefined2 *)((int)this + 0x74a) = 0;
  *(undefined2 *)((int)this + 0x748) = 0;
  *(undefined2 *)((int)this + 0x752) = 0;
  *(undefined2 *)((int)this + 0x750) = 0;
  *(undefined2 *)((int)this + 0x74e) = 0;
  *(undefined2 *)((int)this + 0x74c) = 0;
  *(undefined2 *)((int)this + 0x77e) = 0;
  *(undefined2 *)((int)this + 0x77c) = 0;
  *(undefined2 *)((int)this + 0x77a) = 0;
  *(undefined2 *)((int)this + 0x778) = 0;
  *(undefined2 *)((int)this + 0x776) = 0;
  *(undefined2 *)((int)this + 0x774) = 0;
  *(undefined4 *)((int)this + 0x780) = 0;
  *(undefined2 *)((int)this + 0x78c) = 0;
  *(undefined2 *)((int)this + 0x7a0) = 0;
  *(undefined2 *)((int)this + 0x79e) = 0;
  *(undefined2 *)((int)this + 0x79c) = 0;
  *(undefined2 *)((int)this + 0x7b0) = 0;
  *(undefined2 *)((int)this + 0x7ae) = 0;
  *(undefined2 *)((int)this + 0x7ac) = 0;
  *(undefined2 *)((int)this + 0x7bc) = 0;
  *(undefined2 *)((int)this + 0x7be) = 0;
  *(undefined2 *)((int)this + 0x7e8) = 0;
  *(undefined2 *)((int)this + 0x7da) = 0;
  *(undefined2 *)((int)this + 0x7d8) = 0;
  *(undefined2 *)((int)this + 0x7c8) = 0;
  *(undefined4 *)((int)this + 0x7e4) = 0;
  *(undefined4 *)((int)this + 0x7dc) = 0;
  *(undefined4 *)((int)this + 0x7e0) = 0;
  *(undefined2 *)((int)this + 0x3d2) = 0;
  *(undefined2 *)((int)this + 0x3d0) = 0;
  *(undefined4 *)((int)this + 0x3ac) = 0;
  *(undefined4 *)((int)this + 0x3b0) = 5;
  *(undefined4 *)((int)this + 0x4b8) = 0;
  ppuVar15 = &PTR_s_Xaat001_00805098;
  do {
    FUN_0044c060(arg0,*ppuVar15,1,0);
    ppuVar15 = ppuVar15 + 1;
  } while ((int)ppuVar15 < 0x8050a8);
  FUN_004350c0(this);
  FUN_00439840((int)this);
  FUN_0044c060(arg0,s_whinney_0080485c,1,0);
  *(undefined4 *)((int)this + 0x450) = 0;
  *(undefined4 *)((int)this + 0x470) = 0;
  *(undefined4 *)((int)this + 0x448) = 0;
  FUN_00434cb0(this,s_bMountRun_00804850);
  *(undefined4 *)((int)this + 0x44c) = 0;
  FUN_00434cb0(this,(&PTR_s_palMountRun_00805878)[*(int *)(arg0 + 0x280)]);
  *(undefined4 *)((int)this + 0x488) = 0;
  if (*(short *)((int)this + 0x484) != 0) {
    FUN_00434cb0(this,s_fancyMountRun_00804840);
  }
  *(undefined4 *)((int)this + 0x494) = 0;
  *(undefined4 *)((int)this + 0x46c) = 0;
  *(undefined4 *)((int)this + 0x468) = 0;
  *(undefined4 *)((int)this + 0x45c) = 0;
  *(undefined4 *)((int)this + 0x458) = 0;
  *(undefined4 *)((int)this + 0x490) = 0;
  *(undefined4 *)((int)this + 0x464) = 0;
  *(undefined4 *)((int)this + 0x460) = 0;
  *(undefined4 *)((int)this + 0x48c) = 0;
  *(undefined4 *)((int)this + 0x454) = 0;
  if (*(short *)((int)this + 0x444) != 0) {
    FUN_00434cb0(this,s_ambientBarbie_00802c78);
    FUN_00434cb0(this,(&PTR_s_ambientPal_00805868)[*(int *)(arg0 + 0x280)]);
    if (*(short *)((int)this + 0x484) != 0) {
      FUN_00434cb0(this,s_ambientFancy_00804830);
    }
  }
  *(undefined4 *)((int)this + 0x498) = 0;
  *(undefined4 *)((int)this + 0x480) = 0;
  *(undefined4 *)((int)this + 0x47c) = 0;
  *(undefined4 *)((int)this + 0x478) = 0;
  *(undefined4 *)((int)this + 0x440) = 0xd;
  FUN_0043b680(this,0xc);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  (**(code **)(*(int *)(DAT_0080a500 + 0x18) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U)
  ;
  iVar11 = *(int *)(arg0 + 0x25c);
  if (*(short *)(iVar11 + 0x24) == 0) {
    if (*(short *)(iVar11 + 0x26) == 0) {
      DVar7 = GetTickCount();
      iVar8 = DVar7 + (*(int *)(iVar11 + 0x20) - *(int *)(iVar11 + 0x18));
    }
    else {
      iVar8 = *(int *)(iVar11 + 0x1c);
    }
    *(int *)(iVar11 + 0x1c) = iVar8;
    *(undefined2 *)(iVar11 + 0x24) = 1;
  }
  FUN_00447270(this,s_preload_00804828);
  ExceptionList = (void *)_Stack_2c.dwTotalVirtual;
  return this;
}



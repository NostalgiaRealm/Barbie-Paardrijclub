
/* ==== FUN_00435b00 @ 00435b00 ==== 
 * signature: undefined __register FUN_00435b00(int * param_1, VARIANT * param_2, VARIANTARG * param_3, ULONG param_4, ULONG param_5)
 * body: 00435b00-00435b4e;00435bb7-00435c69;00435ca4-00435d72;00435dad-00435e7b;00435ec5-00435fd8;00436022-0043613b;00436185-004363b1
 */

void FUN_00435b00(int *param_1,VARIANT *param_2,VARIANTARG *param_3,ULONG param_4,ULONG param_5)

{
  undefined2 uVar1;
  ULONG UVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  VARIANT *pVVar7;
  VARIANT *extraout_EDX;
  VARIANT *extraout_EDX_00;
  VARIANT *extraout_EDX_01;
  VARIANT *extraout_EDX_02;
  VARIANT *extraout_EDX_03;
  VARIANT *extraout_EDX_04;
  VARIANT *extraout_EDX_05;
  VARIANT *extraout_EDX_06;
  VARIANT *extraout_EDX_07;
  VARIANT *extraout_EDX_08;
  VARIANT *extraout_EDX_09;
  VARIANT *extraout_EDX_10;
  VARIANT *extraout_EDX_11;
  VARIANT *extraout_EDX_12;
  VARIANT *extraout_EDX_13;
  VARIANT *extraout_EDX_14;
  VARIANT *extraout_EDX_15;
  VARIANT *extraout_EDX_16;
  VARIANT *extraout_EDX_17;
  VARIANT *extraout_EDX_18;
  VARIANT *extraout_EDX_19;
  VARIANT *extraout_EDX_20;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 local_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 *local_24;
  uint local_20;
  ULONG local_1c;
  VARIANTARG *local_18;
  ULONG local_14;
  undefined4 local_10;
  VARIANT *local_c;
  int *local_8;
  
  puStack_34 = &stack0xfffffffc;
  puStack_40 = &stack0xfffffffc;
  local_24 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_004030e8;
  local_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_3c;
  cVar3 = '\x01';
  pcStack_44 = thunk_FUN_00402ef4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  pVVar7 = (VARIANT *)(uint)*(byte *)(param_5 + 0xc);
  local_c = param_2;
  local_8 = param_1;
  switch(pVVar7) {
  default:
    cVar3 = '\0';
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    break;
  case (VARIANT *)0x1:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    uVar6 = FUN_00434a74(param_3,param_4);
    *(char *)&local_c->n1 = (char)uVar6;
    pVVar7 = local_c;
    break;
  case (VARIANT *)0x2:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    uVar6 = FUN_00434e54(param_3,param_4);
    *(char *)&local_c->n1 = (char)uVar6;
    pVVar7 = local_c;
    break;
  case (VARIANT *)0x3:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    uVar6 = FUN_00434a74(param_3,param_4);
    (local_c->n1).n2.vt = (VARTYPE)uVar6;
    pVVar7 = local_c;
    break;
  case (VARIANT *)0x4:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    uVar6 = FUN_00434e54(param_3,param_4);
    (local_c->n1).n2.vt = (VARTYPE)uVar6;
    pVVar7 = local_c;
    break;
  case (VARIANT *)0x5:
  case (VARIANT *)0x15:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    if (*(char *)(param_4 + 0xc) == '\r') {
      param_4 = (param_3->n1).decVal.Hi32;
      param_3 = *(VARIANTARG **)&param_3->n1;
      if ((param_3 == (VARIANTARG *)0x0) ||
         (puStack_40 = &stack0xfffffffc, puStack_34 = &stack0xfffffffc, param_4 == 0)) {
        puStack_40 = &stack0xfffffffc;
        puStack_34 = &stack0xfffffffc;
        iVar4 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiKnownData_004364f2 + 10));
        FUN_004031a0(iVar4);
        pVVar7 = extraout_EDX_00;
      }
    }
    switch(*(undefined1 *)(param_4 + 0xc)) {
    default:
      iVar4 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar7 >> 8),1),
                           (undefined4 *)(DelphiKnownData_004364f2 + 10));
      FUN_004031a0(iVar4);
      pVVar7 = extraout_EDX_01;
      break;
    case 1:
      *(uint *)&local_c->n1 = (uint)*(byte *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 2:
      *(int *)&local_c->n1 = (int)*(char *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 3:
      *(uint *)&local_c->n1 = (uint)(param_3->n1).n2.vt;
      pVVar7 = local_c;
      break;
    case 4:
      *(int *)&local_c->n1 = (int)(short)(param_3->n1).n2.vt;
      pVVar7 = local_c;
      break;
    case 5:
    case 0x15:
      *(undefined4 *)&local_c->n1 = *(undefined4 *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 6:
      *(undefined4 *)&local_c->n1 = *(undefined4 *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 0x10:
      uVar6 = FUN_0040404c(param_3);
      *(uint *)&local_c->n1 = uVar6;
      pVVar7 = local_c;
      break;
    case 0x12:
      *(uint *)&local_c->n1 = (uint)*(byte *)&param_3->n1;
      pVVar7 = local_c;
    }
    break;
  case (VARIANT *)0x6:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    if (*(char *)(param_4 + 0xc) == '\r') {
      param_4 = (param_3->n1).decVal.Hi32;
      param_3 = *(VARIANTARG **)&param_3->n1;
      if ((param_3 == (VARIANTARG *)0x0) ||
         (puStack_40 = &stack0xfffffffc, puStack_34 = &stack0xfffffffc, param_4 == 0)) {
        puStack_40 = &stack0xfffffffc;
        puStack_34 = &stack0xfffffffc;
        iVar4 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiKnownData_004364f2 + 10));
        FUN_004031a0(iVar4);
        pVVar7 = extraout_EDX_02;
      }
    }
    switch(*(undefined1 *)(param_4 + 0xc)) {
    default:
      iVar4 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar7 >> 8),1),
                           (undefined4 *)(DelphiKnownData_004364f2 + 10));
      FUN_004031a0(iVar4);
      pVVar7 = extraout_EDX_03;
      break;
    case 1:
      *(uint *)&local_c->n1 = (uint)*(byte *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 2:
      *(int *)&local_c->n1 = (int)*(char *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 3:
      *(uint *)&local_c->n1 = (uint)(param_3->n1).n2.vt;
      pVVar7 = local_c;
      break;
    case 4:
      *(int *)&local_c->n1 = (int)(short)(param_3->n1).n2.vt;
      pVVar7 = local_c;
      break;
    case 5:
    case 0x15:
      *(undefined4 *)&local_c->n1 = *(undefined4 *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 6:
      *(undefined4 *)&local_c->n1 = *(undefined4 *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 0x10:
      uVar6 = FUN_0040404c(param_3);
      *(uint *)&local_c->n1 = uVar6;
      pVVar7 = local_c;
      break;
    case 0x12:
      *(uint *)&local_c->n1 = (uint)*(byte *)&param_3->n1;
      pVVar7 = local_c;
    }
    break;
  case (VARIANT *)0x7:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    if (*(char *)(param_4 + 0xc) == '\r') {
      param_4 = (param_3->n1).decVal.Hi32;
      param_3 = *(VARIANTARG **)&param_3->n1;
      if ((param_3 == (VARIANTARG *)0x0) ||
         (puStack_40 = &stack0xfffffffc, puStack_34 = &stack0xfffffffc, param_4 == 0)) {
        puStack_40 = &stack0xfffffffc;
        puStack_34 = &stack0xfffffffc;
        iVar4 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiKnownData_004364f2 + 10));
        FUN_004031a0(iVar4);
        pVVar7 = extraout_EDX_04;
      }
    }
    switch(*(undefined1 *)(param_4 + 0xc)) {
    default:
      iVar4 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar7 >> 8),1),
                           (undefined4 *)(DelphiKnownData_004364f2 + 10));
      FUN_004031a0(iVar4);
      pVVar7 = extraout_EDX_06;
      break;
    case 1:
      local_20 = (uint)*(byte *)&param_3->n1;
      *(float *)&local_c->n1 = (float)local_20;
      break;
    case 2:
      local_20 = (uint)*(char *)&param_3->n1;
      *(float *)&local_c->n1 = (float)(int)local_20;
      break;
    case 3:
      local_20 = (uint)(param_3->n1).n2.vt;
      *(float *)&local_c->n1 = (float)local_20;
      break;
    case 4:
      *(float *)&local_c->n1 = (float)(short)(param_3->n1).n2.vt;
      break;
    case 5:
    case 0x15:
      *(float *)&local_c->n1 = (float)*(int *)&param_3->n1;
      break;
    case 6:
      *(float *)&local_c->n1 = (float)*(int *)&param_3->n1;
      break;
    case 7:
      *(undefined4 *)&local_c->n1 = *(undefined4 *)&param_3->n1;
      pVVar7 = local_c;
      break;
    case 8:
      *(float *)&local_c->n1 = (float)*(double *)&param_3->n1;
      break;
    case 9:
      *(float *)&local_c->n1 = (float)*(float10 *)&param_3->n1;
      break;
    case 0x10:
      FUN_004040ec(param_3);
      *(float *)&local_c->n1 = (float)in_ST0;
      pVVar7 = extraout_EDX_05;
      break;
    case 0x18:
      *(float *)&local_c->n1 =
           (float)((float10)*(longlong *)&param_3->n1 * (float10)DelphiKnownData_004364f2._26_10_);
    }
    break;
  case (VARIANT *)0x8:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    if (*(char *)(param_4 + 0xc) == '\r') {
      param_4 = (param_3->n1).decVal.Hi32;
      param_3 = *(VARIANTARG **)&param_3->n1;
      if ((param_3 == (VARIANTARG *)0x0) ||
         (puStack_40 = &stack0xfffffffc, puStack_34 = &stack0xfffffffc, param_4 == 0)) {
        puStack_40 = &stack0xfffffffc;
        puStack_34 = &stack0xfffffffc;
        iVar4 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiKnownData_004364f2 + 10));
        FUN_004031a0(iVar4);
        pVVar7 = extraout_EDX_07;
      }
    }
    switch(*(undefined1 *)(param_4 + 0xc)) {
    default:
      iVar4 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar7 >> 8),1),
                           (undefined4 *)(DelphiKnownData_004364f2 + 10));
      FUN_004031a0(iVar4);
      pVVar7 = extraout_EDX_09;
      break;
    case 1:
      local_20 = (uint)*(byte *)&param_3->n1;
      *(double *)&local_c->n1 = (double)local_20;
      break;
    case 2:
      local_20 = (uint)*(char *)&param_3->n1;
      *(double *)&local_c->n1 = (double)(int)local_20;
      break;
    case 3:
      local_20 = (uint)(param_3->n1).n2.vt;
      *(double *)&local_c->n1 = (double)local_20;
      break;
    case 4:
      *(double *)&local_c->n1 = (double)(short)(param_3->n1).n2.vt;
      break;
    case 5:
    case 0x15:
      *(double *)&local_c->n1 = (double)*(int *)&param_3->n1;
      break;
    case 6:
      *(double *)&local_c->n1 = (double)*(int *)&param_3->n1;
      break;
    case 7:
      *(double *)&local_c->n1 = (double)*(float *)&param_3->n1;
      break;
    case 8:
      *(undefined4 *)&local_c->n1 = *(undefined4 *)&param_3->n1;
      pVVar7 = (VARIANT *)(param_3->n1).decVal.Hi32;
      (local_c->n1).decVal.Hi32 = (ULONG)pVVar7;
      break;
    case 9:
      *(double *)&local_c->n1 = (double)*(float10 *)&param_3->n1;
      break;
    case 0x10:
      FUN_004040ec(param_3);
      *(double *)&local_c->n1 = (double)in_ST0;
      pVVar7 = extraout_EDX_08;
      break;
    case 0x18:
      *(double *)&local_c->n1 =
           (double)((float10)*(longlong *)&param_3->n1 * (float10)DelphiKnownData_004364f2._26_10_);
    }
    break;
  case (VARIANT *)0x9:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    if (*(char *)(param_4 + 0xc) == '\r') {
      param_4 = (param_3->n1).decVal.Hi32;
      param_3 = *(VARIANTARG **)&param_3->n1;
      if ((param_3 == (VARIANTARG *)0x0) ||
         (puStack_40 = &stack0xfffffffc, puStack_34 = &stack0xfffffffc, param_4 == 0)) {
        puStack_40 = &stack0xfffffffc;
        puStack_34 = &stack0xfffffffc;
        iVar4 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiKnownData_004364f2 + 10));
        FUN_004031a0(iVar4);
        pVVar7 = extraout_EDX_10;
      }
    }
    switch(*(undefined1 *)(param_4 + 0xc)) {
    default:
      iVar4 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar7 >> 8),1),
                           (undefined4 *)(DelphiKnownData_004364f2 + 10));
      FUN_004031a0(iVar4);
      pVVar7 = extraout_EDX_12;
      break;
    case 1:
      local_20 = (uint)*(byte *)&param_3->n1;
      *(float10 *)&local_c->n1 = (float10)local_20;
      break;
    case 2:
      local_20 = (uint)*(char *)&param_3->n1;
      *(float10 *)&local_c->n1 = (float10)(int)local_20;
      break;
    case 3:
      local_20 = (uint)(param_3->n1).n2.vt;
      *(float10 *)&local_c->n1 = (float10)local_20;
      break;
    case 4:
      *(float10 *)&local_c->n1 = (float10)(short)(param_3->n1).n2.vt;
      break;
    case 5:
    case 0x15:
      *(float10 *)&local_c->n1 = (float10)*(int *)&param_3->n1;
      break;
    case 6:
      *(float10 *)&local_c->n1 = (float10)*(int *)&param_3->n1;
      break;
    case 7:
      *(float10 *)&local_c->n1 = (float10)*(float *)&param_3->n1;
      break;
    case 8:
      *(float10 *)&local_c->n1 = (float10)*(double *)&param_3->n1;
      break;
    case 9:
      *(undefined4 *)&local_c->n1 = *(undefined4 *)&param_3->n1;
      UVar2 = (param_3->n1).decVal.Hi32;
      (local_c->n1).decVal.Hi32 = UVar2;
      uVar1 = *(undefined2 *)((int)&param_3->n1 + 8);
      pVVar7 = (VARIANT *)CONCAT22((short)(UVar2 >> 0x10),uVar1);
      *(undefined2 *)((int)&local_c->n1 + 8) = uVar1;
      break;
    case 0x10:
      FUN_004040ec(param_3);
      *(float10 *)&local_c->n1 = in_ST0;
      pVVar7 = extraout_EDX_11;
      break;
    case 0x18:
      *(float10 *)&local_c->n1 =
           (float10)*(longlong *)&param_3->n1 * (float10)DelphiKnownData_004364f2._26_10_;
    }
    break;
  case (VARIANT *)0xa:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    FUN_00434f34(param_3,param_4,(int *)&local_24);
    FUN_004034d4((int *)local_c,local_24);
    pVVar7 = extraout_EDX_14;
    break;
  case (VARIANT *)0xb:
    if (param_4 == param_5) {
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
      FUN_004354d4(param_2,param_3,1,param_5);
      pVVar7 = extraout_EDX_18;
    }
    else {
      cVar3 = '\0';
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
    }
    break;
  case (VARIANT *)0xc:
    if ((*(char *)(param_4 + 0xc) == '\x16') &&
       (pVVar7 = *(VARIANT **)(param_5 + 0x18), pVVar7 == *(VARIANT **)(param_4 + 0x18))) {
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
      FUN_004358f4((int *)param_2,param_5,*(int *)(param_4 + 0x1c));
      FUN_004354d4(*(VARIANT **)&local_c->n1,param_3,*(int *)(param_4 + 0x1c),
                   *(int *)(param_4 + 0x18));
      pVVar7 = extraout_EDX_16;
    }
    else if (param_4 == param_5) {
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
      FUN_004354d4(param_2,param_3,1,param_5);
      pVVar7 = extraout_EDX_17;
    }
    else {
      cVar3 = '\0';
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
    }
    break;
  case (VARIANT *)0xe:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    FUN_00434f34(param_3,param_4,(int *)&local_24);
    puVar5 = FUN_004037bc((undefined *)local_24);
    *(undefined **)&local_c->n1 = puVar5;
    pVVar7 = local_c;
    break;
  case (VARIANT *)0x10:
    if (*(char *)(param_4 + 0xc) == '\x10') {
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
      thunk_FUN_00403e28(param_2,param_3);
      pVVar7 = extraout_EDX_19;
    }
    else {
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
      local_1c = FUN_0043c098((int)param_1,'\r',0);
      local_14 = param_4;
      local_10 = 0;
      local_18 = param_3;
      cVar3 = FUN_0043faf8(&local_1c,local_c);
      pVVar7 = extraout_EDX_20;
    }
    break;
  case (VARIANT *)0x12:
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    uVar6 = FUN_00434a74(param_3,param_4);
    *(char *)&local_c->n1 = (char)uVar6;
    pVVar7 = local_c;
    break;
  case (VARIANT *)0x16:
    if (param_4 == param_5) {
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
      FUN_004354d4(param_2,param_3,*(int *)(param_5 + 0x1c),*(int *)(param_5 + 0x18));
      pVVar7 = extraout_EDX_15;
    }
    else {
      cVar3 = '\0';
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
    }
    break;
  case (VARIANT *)0x17:
    if (param_4 == param_5) {
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
      FUN_00402780((undefined4 *)param_3,(undefined4 *)param_2,*(uint *)(param_5 + 0x1c));
      pVVar7 = extraout_EDX;
    }
    else {
      cVar3 = '\0';
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
    }
    break;
  case (VARIANT *)0x18:
    FUN_00434cc4(param_3,param_4);
    *(longlong *)&local_c->n1 = (longlong)ROUND(in_ST0);
    pVVar7 = extraout_EDX_13;
    break;
  case (VARIANT *)0x19:
    if (*(char *)(param_4 + 0xc) == '\x19') {
      *(undefined4 *)&param_2->n1 = *(undefined4 *)&param_3->n1;
      pVVar7 = param_2;
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
    }
    else {
      cVar3 = '\0';
      puStack_40 = &stack0xfffffffc;
      puStack_34 = &stack0xfffffffc;
    }
  }
  if (cVar3 == '\0') {
    FUN_00434a3c(local_8,CONCAT31((int3)((uint)pVVar7 >> 8),0xc));
  }
  *in_FS_OFFSET = uStack_48;
  FUN_004364ca();
  return;
}



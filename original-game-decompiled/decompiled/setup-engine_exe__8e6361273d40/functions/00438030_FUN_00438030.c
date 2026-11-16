
/* ==== FUN_00438030 @ 00438030 ==== 
 * signature: undefined __register FUN_00438030(int * param_1, VARIANT * param_2, undefined4 param_3, undefined4 param_4, ULONG param_5, ULONG param_6)
 * body: 00438030-0043807d;004380aa-004380c0;00438125-004381bc;004381f7-004382cc;00438307-004383dc;00438426-00438554;0043859e-004386cc;00438716-0043887c;004388c6-00438a77;00438adc-00438b73;00438bae-00438c83;00438cbe-00438d93;00438ddd-00438f0b;00438f55-004390bb;00439105-00439233;0043927d-00439412;00439477-00439518;00439553-00439640;0043967b-00439768;004397b2-004398ec;00439936-00439a5e;00439aa8-00439bd0;00439c1a-00439da1;00439deb-00439eab;00439ee6-00439feb;0043a026-0043a124;0043a16e-0043a294;0043a2de-0043a416;0043a460-0043a586;0043a5d0-0043a764;0043a796-0043a856;0043a891-0043a996;0043a9d1-0043ab00;0043ab32-0043ac22;0043ac54-0043ad5c;0043ad8e-0043ae72;0043aea4-0043af88;0043afba-0043b128
 */

void FUN_00438030(int *param_1,VARIANT *param_2,undefined4 param_3,undefined4 param_4,ULONG param_5,
                 ULONG param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  bool bVar3;
  float10 *pfVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined3 uVar10;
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
  VARIANT *extraout_EDX_21;
  VARIANT *extraout_EDX_22;
  VARIANT *extraout_EDX_23;
  VARIANT *extraout_EDX_24;
  VARIANT *extraout_EDX_25;
  VARIANT *extraout_EDX_26;
  VARIANT *extraout_EDX_27;
  VARIANT *extraout_EDX_28;
  VARIANT *extraout_EDX_29;
  VARIANT *extraout_EDX_30;
  VARIANT *extraout_EDX_31;
  VARIANT *extraout_EDX_32;
  VARIANT *extraout_EDX_33;
  VARIANT *extraout_EDX_34;
  VARIANT *extraout_EDX_35;
  VARIANT *extraout_EDX_36;
  VARIANT *extraout_EDX_37;
  VARIANT *extraout_EDX_38;
  VARIANT *extraout_EDX_39;
  VARIANT *extraout_EDX_40;
  VARIANT *extraout_EDX_41;
  VARIANT *extraout_EDX_42;
  VARIANT *extraout_EDX_43;
  VARIANT *extraout_EDX_44;
  VARIANT *extraout_EDX_45;
  VARIANT *extraout_EDX_46;
  VARIANT *extraout_EDX_47;
  VARIANT *extraout_EDX_48;
  VARIANT *extraout_EDX_49;
  VARIANT *extraout_EDX_50;
  VARIANT *extraout_EDX_51;
  VARIANT *extraout_EDX_52;
  VARIANT *extraout_EDX_53;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  VARIANT *extraout_EDX_54;
  VARIANT *extraout_EDX_55;
  VARIANT *extraout_EDX_56;
  VARIANT *extraout_EDX_57;
  VARIANT *extraout_EDX_58;
  VARIANT *extraout_EDX_59;
  VARIANT *extraout_EDX_60;
  VARIANT *extraout_EDX_61;
  VARIANT *extraout_EDX_62;
  VARIANT *extraout_EDX_63;
  VARIANT *extraout_EDX_64;
  VARIANT *extraout_EDX_65;
  VARIANT *extraout_EDX_66;
  VARIANT *extraout_EDX_67;
  VARIANT *extraout_EDX_68;
  VARIANT *extraout_EDX_69;
  VARIANT *extraout_EDX_70;
  VARIANT *extraout_EDX_71;
  VARIANT *extraout_EDX_72;
  VARIANT *extraout_EDX_73;
  VARIANT *extraout_EDX_74;
  VARIANT *pVVar9;
  VARIANT *extraout_EDX_75;
  VARIANT *extraout_EDX_76;
  VARIANT *extraout_EDX_77;
  VARIANT *extraout_EDX_78;
  VARIANT *extraout_EDX_79;
  VARIANT *extraout_EDX_80;
  VARIANT *extraout_EDX_81;
  VARIANT *extraout_EDX_82;
  VARIANT *extraout_EDX_83;
  VARIANT *extraout_EDX_84;
  VARIANT *extraout_EDX_85;
  VARIANT *extraout_EDX_86;
  VARIANT *extraout_EDX_87;
  VARIANT *extraout_EDX_88;
  VARIANT *extraout_EDX_89;
  VARIANT *extraout_EDX_90;
  VARIANT *extraout_EDX_91;
  VARIANT *extraout_EDX_92;
  VARIANT *extraout_EDX_93;
  VARIANT *extraout_EDX_94;
  VARIANT *extraout_EDX_95;
  VARIANT *extraout_EDX_96;
  uint extraout_EDX_97;
  uint extraout_EDX_98;
  VARIANT *extraout_EDX_99;
  uint extraout_EDX_x00100;
  uint extraout_EDX_x00101;
  uint extraout_EDX_x00102;
  uint extraout_EDX_x00103;
  undefined4 extraout_EDX_x00104;
  undefined4 extraout_EDX_x00105;
  undefined4 extraout_EDX_x00106;
  undefined4 extraout_EDX_x00107;
  undefined4 extraout_EDX_x00108;
  undefined4 extraout_EDX_x00109;
  undefined4 extraout_EDX_x00110;
  undefined4 extraout_EDX_x00111;
  undefined4 extraout_EDX_x00112;
  undefined4 extraout_EDX_x00113;
  undefined4 extraout_EDX_x00114;
  undefined4 extraout_EDX_x00115;
  undefined4 extraout_EDX_x00116;
  undefined4 extraout_EDX_x00117;
  undefined4 extraout_EDX_x00118;
  undefined4 extraout_EDX_x00119;
  undefined4 extraout_EDX_x00120;
  undefined4 extraout_EDX_x00121;
  undefined4 extraout_EDX_x00122;
  undefined4 extraout_EDX_x00123;
  undefined4 extraout_EDX_x00124;
  undefined4 extraout_EDX_x00125;
  undefined4 extraout_EDX_x00126;
  undefined4 extraout_EDX_x00127;
  undefined4 extraout_EDX_x00128;
  undefined4 extraout_EDX_x00129;
  undefined4 extraout_EDX_x00130;
  undefined4 extraout_EDX_x00131;
  undefined4 extraout_EDX_x00132;
  undefined4 extraout_EDX_x00133;
  undefined4 extraout_EDX_x00134;
  undefined4 extraout_EDX_x00135;
  undefined4 extraout_EDX_x00136;
  undefined4 extraout_EDX_x00137;
  undefined4 extraout_EDX_x00138;
  undefined4 extraout_EDX_x00139;
  undefined4 extraout_EDX_x00140;
  undefined4 extraout_EDX_x00141;
  undefined4 extraout_EDX_x00142;
  undefined4 extraout_EDX_x00143;
  VARIANT *extraout_EDX_x00144;
  VARIANT *extraout_EDX_x00145;
  float10 *pfVar11;
  uint *in_FS_OFFSET;
  float10 fVar12;
  unkbyte10 Var13;
  uint uStack_34;
  code *local_30;
  undefined1 *local_2c;
  uint local_28;
  code *pcStack_24;
  undefined4 uStack_20;
  
  uStack_20 = &stack0xfffffffc;
  local_2c = &stack0xfffffffc;
  iVar8 = 5;
  do {
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  LOCK();
  pfVar11 = (float10 *)0x0;
  UNLOCK();
  pcStack_24 = thunk_FUN_004030e8;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&local_28;
  local_30 = thunk_FUN_00402ef4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_34;
  pfVar4 = pfRam00000000;
  bVar3 = true;
  uVar10 = (undefined3)((uint)param_2 >> 8);
  switch(param_4) {
  case 0:
    pVVar9 = param_2;
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = *(char *)&param_2->n1 + (char)uVar6;
      pVVar9 = extraout_EDX;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = *(char *)&param_2->n1 + (char)uVar6;
      pVVar9 = extraout_EDX_00;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt + (short)uVar6;
      pVVar9 = extraout_EDX_01;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt + (short)uVar6;
      pVVar9 = extraout_EDX_02;
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_03;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_05;
        break;
      case 1:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 + (uint)*(byte *)pfVar11;
        break;
      case 2:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 + (int)*(char *)pfVar11;
        break;
      case 3:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 + (uint)*(ushort *)pfVar11;
        break;
      case 4:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 + (int)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 + (int)*(float *)pfVar11;
        break;
      case 6:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 + (int)*(float *)pfVar11;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045b0(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        pVVar9 = extraout_EDX_04;
        break;
      case 0x12:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 + (uint)*(byte *)pfVar11;
      }
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_06;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_08;
        break;
      case 1:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 + (uint)*(byte *)pfVar11;
        break;
      case 2:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 + (int)*(char *)pfVar11;
        break;
      case 3:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 + (uint)*(ushort *)pfVar11;
        break;
      case 4:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 + (int)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 + (int)*(float *)pfVar11;
        break;
      case 6:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 + (int)*(float *)pfVar11;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045b0(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        pVVar9 = extraout_EDX_07;
        break;
      case 0x12:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 + (uint)*(byte *)pfVar11;
      }
      break;
    case 7:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_09;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_11;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(float *)&param_2->n1 = (float)(int)local_2c + *(float *)&param_2->n1;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(float *)&param_2->n1 = (float)(int)local_2c + *(float *)&param_2->n1;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(float *)&param_2->n1 = (float)(int)local_2c + *(float *)&param_2->n1;
        break;
      case 4:
        *(float *)&param_2->n1 = (float)*(short *)pfVar11 + *(float *)&param_2->n1;
        break;
      case 5:
      case 0x15:
        *(float *)&param_2->n1 = (float)(int)*(float *)pfVar11 + *(float *)&param_2->n1;
        break;
      case 6:
        *(float *)&param_2->n1 = (float)(int)*(float *)pfVar11 + *(float *)&param_2->n1;
        break;
      case 7:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 + *(float *)pfVar11;
        break;
      case 8:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 + (float)*(double *)pfVar11;
        break;
      case 9:
        *(float *)&param_2->n1 = (float)(*pfVar11 + (float10)*(float *)&param_2->n1);
        break;
      case 0x10:
        fVar12 = (float10)*(float *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045b0(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(float *)&param_2->n1 = (float)fVar12;
        pVVar9 = extraout_EDX_10;
        break;
      case 0x18:
        *(float *)&param_2->n1 =
             (float)((float10)DelphiKnownData_0043b27b._29_10_ *
                    ((float10)(longlong)*(double *)pfVar11 +
                    (float10)*(float *)&param_2->n1 * (float10)(float)0x461c4000));
      }
      break;
    case 8:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_12;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_14;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(double *)&param_2->n1 = (double)(int)local_2c + *(double *)&param_2->n1;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(double *)&param_2->n1 = (double)(int)local_2c + *(double *)&param_2->n1;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(double *)&param_2->n1 = (double)(int)local_2c + *(double *)&param_2->n1;
        break;
      case 4:
        *(double *)&param_2->n1 = (double)*(short *)pfVar11 + *(double *)&param_2->n1;
        break;
      case 5:
      case 0x15:
        *(double *)&param_2->n1 = (double)(int)*(float *)pfVar11 + *(double *)&param_2->n1;
        break;
      case 6:
        *(double *)&param_2->n1 = (double)(int)*(float *)pfVar11 + *(double *)&param_2->n1;
        break;
      case 7:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 + (double)*(float *)pfVar11;
        break;
      case 8:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 + *(double *)pfVar11;
        break;
      case 9:
        *(double *)&param_2->n1 = (double)(*pfVar11 + (float10)*(double *)&param_2->n1);
        break;
      case 0x10:
        fVar12 = (float10)*(double *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045b0(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(double *)&param_2->n1 = (double)fVar12;
        pVVar9 = extraout_EDX_13;
        break;
      case 0x18:
        *(double *)&param_2->n1 =
             (double)((float10)DelphiKnownData_0043b27b._29_10_ *
                     ((float10)(longlong)*(double *)pfVar11 +
                     (float10)*(double *)&param_2->n1 * (float10)(float)0x461c4000));
      }
      break;
    case 9:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_18;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_20;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 + (float10)(int)local_2c;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 + (float10)(int)local_2c;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 + (float10)(int)local_2c;
        break;
      case 4:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 + (float10)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 + (float10)(int)*(float *)pfVar11;
        break;
      case 6:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 + (float10)(int)*(float *)pfVar11;
        break;
      case 7:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 + (float10)*(float *)pfVar11;
        break;
      case 8:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 + (float10)*(double *)pfVar11;
        break;
      case 9:
        *(float10 *)&param_2->n1 = *pfVar11 + *(float10 *)&param_2->n1;
        break;
      case 0x10:
        Var13 = *(unkbyte10 *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045b0(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(unkbyte10 *)&param_2->n1 = Var13;
        pVVar9 = extraout_EDX_19;
        break;
      case 0x18:
        *(float10 *)&param_2->n1 =
             (float10)DelphiKnownData_0043b27b._29_10_ *
             ((float10)(longlong)*(double *)pfVar11 +
             *(float10 *)&param_2->n1 * (float10)(float)0x461c4000);
      }
      break;
    case 10:
    case 0xe:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434f34((VARIANTARG *)0x0,param_5,(int *)&local_30);
      FUN_00403600((int *)param_2,(undefined4 *)local_30);
      pVVar9 = extraout_EDX_21;
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        pVVar9 = extraout_EDX_23;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_004045b0(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        pVVar9 = extraout_EDX_24;
      }
      break;
    case 0x12:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = *(char *)&param_2->n1 + (char)uVar6;
      pVVar9 = extraout_EDX_22;
      break;
    case 0x17:
      if (param_6 == param_5) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        FUN_0043198c((int)param_2,0,*(int *)(param_6 + 0x1c));
        pVVar9 = extraout_EDX_25;
      }
      else {
        bVar3 = false;
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
      }
      break;
    case 0x18:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_15;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_17;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 + (float)(int)local_2c * 10000.0);
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 + (float)(int)local_2c * 10000.0);
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 + (float)(int)local_2c * 10000.0);
        break;
      case 4:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 + (float)*(short *)pfVar11 * 10000.0);
        break;
      case 5:
      case 0x15:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND(((double)(int)*(float *)pfVar11 + *(double *)&param_2->n1) * 10000.0);
        break;
      case 6:
        *(longlong *)&param_2->n1 =
             (longlong)
             ROUND((float)*(longlong *)&param_2->n1 + (float)(int)*(float *)pfVar11 * 10000.0);
        break;
      case 7:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 + *(float *)pfVar11 * 10000.0);
        break;
      case 8:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((double)*(longlong *)&param_2->n1 + *(double *)pfVar11 * 10000.0);
        break;
      case 9:
        *(longlong *)&param_2->n1 =
             (longlong)
             ROUND((float10)*(longlong *)&param_2->n1 + *pfVar11 * (float10)(float)0x461c4000);
        break;
      case 0x10:
        fVar12 = (float10)*(longlong *)&param_2->n1;
        FUN_00404248((VARIANTARG *)&local_28);
        FUN_004045b0(&local_28,(uint *)pfVar11);
        FUN_00404148((VARIANTARG *)&local_28);
        *(longlong *)&param_2->n1 = (longlong)ROUND(fVar12);
        pVVar9 = extraout_EDX_16;
        break;
      case 0x18:
        *(longlong *)&param_2->n1 =
             (longlong)
             ROUND((float10)(longlong)*(double *)pfVar11 + (float10)*(longlong *)&param_2->n1);
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 1:
    pVVar9 = param_2;
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = *(char *)&param_2->n1 - (char)uVar6;
      pVVar9 = extraout_EDX_26;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = *(char *)&param_2->n1 - (char)uVar6;
      pVVar9 = extraout_EDX_27;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt - (short)uVar6;
      pVVar9 = extraout_EDX_28;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt - (short)uVar6;
      pVVar9 = extraout_EDX_29;
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_30;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_32;
        break;
      case 1:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 - (uint)*(byte *)pfVar11;
        break;
      case 2:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 - (int)*(char *)pfVar11;
        break;
      case 3:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 - (uint)*(ushort *)pfVar11;
        break;
      case 4:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 - (int)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 - (int)*(float *)pfVar11;
        break;
      case 6:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 - (int)*(float *)pfVar11;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045bc(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        pVVar9 = extraout_EDX_31;
        break;
      case 0x12:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 - (uint)*(byte *)pfVar11;
      }
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_33;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_35;
        break;
      case 1:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 - (uint)*(byte *)pfVar11;
        break;
      case 2:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 - (int)*(char *)pfVar11;
        break;
      case 3:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 - (uint)*(ushort *)pfVar11;
        break;
      case 4:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 - (int)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 - (int)*(float *)pfVar11;
        break;
      case 6:
        *(int *)&param_2->n1 = *(int *)&param_2->n1 - (int)*(float *)pfVar11;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045bc(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        pVVar9 = extraout_EDX_34;
        break;
      case 0x12:
        *(uint *)&param_2->n1 = *(int *)&param_2->n1 - (uint)*(byte *)pfVar11;
      }
      break;
    case 7:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_36;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_38;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(float *)&param_2->n1 = *(float *)&param_2->n1 - (float)(int)local_2c;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(float *)&param_2->n1 = *(float *)&param_2->n1 - (float)(int)local_2c;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(float *)&param_2->n1 = *(float *)&param_2->n1 - (float)(int)local_2c;
        break;
      case 4:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 - (float)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 - (float)(int)*(float *)pfVar11;
        break;
      case 6:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 - (float)(int)*(float *)pfVar11;
        break;
      case 7:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 - *(float *)pfVar11;
        break;
      case 8:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 - (float)*(double *)pfVar11;
        break;
      case 9:
        *(float *)&param_2->n1 = (float)((float10)*(float *)&param_2->n1 - *pfVar11);
        break;
      case 0x10:
        fVar12 = (float10)*(float *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045bc(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(float *)&param_2->n1 = (float)fVar12;
        pVVar9 = extraout_EDX_37;
        break;
      case 0x18:
        *(float *)&param_2->n1 =
             (float)((float10)DelphiKnownData_0043b27b._29_10_ *
                    ((float10)*(float *)&param_2->n1 * (float10)(float)0x461c4000 -
                    (float10)(longlong)*(double *)pfVar11));
      }
      break;
    case 8:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_42;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_44;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(double *)&param_2->n1 = *(double *)&param_2->n1 - (double)(int)local_2c;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(double *)&param_2->n1 = *(double *)&param_2->n1 - (double)(int)local_2c;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(double *)&param_2->n1 = *(double *)&param_2->n1 - (double)(int)local_2c;
        break;
      case 4:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 - (double)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 - (double)(int)*(float *)pfVar11;
        break;
      case 6:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 - (double)(int)*(float *)pfVar11;
        break;
      case 7:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 - (double)*(float *)pfVar11;
        break;
      case 8:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 - *(double *)pfVar11;
        break;
      case 9:
        *(double *)&param_2->n1 = (double)((float10)*(double *)&param_2->n1 - *pfVar11);
        break;
      case 0x10:
        fVar12 = (float10)*(double *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045bc(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(double *)&param_2->n1 = (double)fVar12;
        pVVar9 = extraout_EDX_43;
        break;
      case 0x18:
        *(double *)&param_2->n1 =
             (double)((float10)DelphiKnownData_0043b27b._29_10_ *
                     ((float10)*(double *)&param_2->n1 * (float10)(float)0x461c4000 -
                     (float10)(longlong)*(double *)pfVar11));
      }
      break;
    case 9:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_45;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_47;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - (float10)(int)local_2c;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - (float10)(int)local_2c;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - (float10)(int)local_2c;
        break;
      case 4:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - (float10)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - (float10)(int)*(float *)pfVar11;
        break;
      case 6:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - (float10)(int)*(float *)pfVar11;
        break;
      case 7:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - (float10)*(float *)pfVar11;
        break;
      case 8:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - (float10)*(double *)pfVar11;
        break;
      case 9:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 - *pfVar11;
        break;
      case 0x10:
        Var13 = *(unkbyte10 *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045bc(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(unkbyte10 *)&param_2->n1 = Var13;
        pVVar9 = extraout_EDX_46;
        break;
      case 0x18:
        *(float10 *)&param_2->n1 =
             (float10)DelphiKnownData_0043b27b._29_10_ *
             (*(float10 *)&param_2->n1 * (float10)(float)0x461c4000 -
             (float10)(longlong)*(double *)pfVar11);
      }
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        pVVar9 = extraout_EDX_49;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_004045bc(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        pVVar9 = extraout_EDX_50;
      }
      break;
    case 0x12:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = *(char *)&param_2->n1 - (char)uVar6;
      pVVar9 = extraout_EDX_48;
      break;
    case 0x17:
      if (param_6 == param_5) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        FUN_004319a4((int)param_2,0,*(int *)(param_6 + 0x1c));
        pVVar9 = extraout_EDX_51;
      }
      else {
        bVar3 = false;
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
      }
      break;
    case 0x18:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_39;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_41;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 - (float)(int)local_2c * 10000.0);
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 - (float)(int)local_2c * 10000.0);
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 - (float)(int)local_2c * 10000.0);
        break;
      case 4:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 - (float)*(short *)pfVar11 * 10000.0);
        break;
      case 5:
      case 0x15:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((*(double *)&param_2->n1 - (double)(int)*(float *)pfVar11) * 10000.0);
        break;
      case 6:
        *(longlong *)&param_2->n1 =
             (longlong)
             ROUND((float)*(longlong *)&param_2->n1 - (float)(int)*(float *)pfVar11 * 10000.0);
        break;
      case 7:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 - *(float *)pfVar11 * 10000.0);
        break;
      case 8:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((double)*(longlong *)&param_2->n1 - *(double *)pfVar11 * 10000.0);
        break;
      case 9:
        *(longlong *)&param_2->n1 =
             (longlong)
             ROUND((float10)*(longlong *)&param_2->n1 - *pfVar11 * (float10)(float)0x461c4000);
        break;
      case 0x10:
        fVar12 = (float10)*(longlong *)&param_2->n1;
        FUN_00404248((VARIANTARG *)&local_28);
        FUN_004045bc(&local_28,(uint *)pfVar11);
        FUN_00404148((VARIANTARG *)&local_28);
        *(longlong *)&param_2->n1 = (longlong)ROUND(fVar12);
        pVVar9 = extraout_EDX_40;
        break;
      case 0x18:
        *(longlong *)&param_2->n1 =
             (longlong)
             ROUND((float10)*(longlong *)&param_2->n1 - (float10)(longlong)*(double *)pfVar11);
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 2:
    pVVar9 = param_2;
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = (char)uVar6 * *(char *)&param_2->n1;
      pVVar9 = extraout_EDX_52;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = (char)uVar6 * *(char *)&param_2->n1;
      pVVar9 = extraout_EDX_53;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      iVar8 = (int)(short)uVar6 * (int)(short)(param_2->n1).n2.vt;
      pVVar9 = (VARIANT *)CONCAT22(extraout_var,(short)((uint)iVar8 >> 0x10));
      (param_2->n1).n2.vt = (VARTYPE)iVar8;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      iVar8 = (int)(short)uVar6 * (int)(short)(param_2->n1).n2.vt;
      pVVar9 = (VARIANT *)CONCAT22(extraout_var_00,(short)((uint)iVar8 >> 0x10));
      (param_2->n1).n2.vt = (VARTYPE)iVar8;
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_54;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_56;
        break;
      case 1:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)(uint)*(byte *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 2:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)*(char *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 3:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)(uint)*(ushort *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 4:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)*(short *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 5:
      case 0x15:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)*(float *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 6:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)*(float *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045c8(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        pVVar9 = extraout_EDX_55;
        break;
      case 0x12:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)(uint)*(byte *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
      }
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_57;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_59;
        break;
      case 1:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)(uint)*(byte *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 2:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)*(char *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 3:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)(uint)*(ushort *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 4:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)*(short *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 5:
      case 0x15:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)*(float *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 6:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)*(float *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045c8(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        pVVar9 = extraout_EDX_58;
        break;
      case 0x12:
        lVar2 = (longlong)*(int *)&param_2->n1 * (longlong)(int)(uint)*(byte *)pfVar11;
        pVVar9 = (VARIANT *)((ulonglong)lVar2 >> 0x20);
        *(int *)&param_2->n1 = (int)lVar2;
      }
      break;
    case 7:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_63;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_65;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(float *)&param_2->n1 = (float)(int)local_2c * *(float *)&param_2->n1;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(float *)&param_2->n1 = (float)(int)local_2c * *(float *)&param_2->n1;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(float *)&param_2->n1 = (float)(int)local_2c * *(float *)&param_2->n1;
        break;
      case 4:
        *(float *)&param_2->n1 = (float)*(short *)pfVar11 * *(float *)&param_2->n1;
        break;
      case 5:
      case 0x15:
        *(float *)&param_2->n1 = (float)(int)*(float *)pfVar11 * *(float *)&param_2->n1;
        break;
      case 6:
        *(float *)&param_2->n1 = (float)(int)*(float *)pfVar11 * *(float *)&param_2->n1;
        break;
      case 7:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 * *(float *)pfVar11;
        break;
      case 8:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 * (float)*(double *)pfVar11;
        break;
      case 9:
        *(float *)&param_2->n1 = (float)(*pfVar11 * (float10)*(float *)&param_2->n1);
        break;
      case 0x10:
        fVar12 = (float10)*(float *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045c8(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(float *)&param_2->n1 = (float)fVar12;
        pVVar9 = extraout_EDX_64;
        break;
      case 0x18:
        *(float *)&param_2->n1 =
             (float)((float10)DelphiKnownData_0043b27b._29_10_ *
                    (float10)(longlong)*(double *)pfVar11 * (float10)*(float *)&param_2->n1);
      }
      break;
    case 8:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_66;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_68;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(double *)&param_2->n1 = (double)(int)local_2c * *(double *)&param_2->n1;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(double *)&param_2->n1 = (double)(int)local_2c * *(double *)&param_2->n1;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(double *)&param_2->n1 = (double)(int)local_2c * *(double *)&param_2->n1;
        break;
      case 4:
        *(double *)&param_2->n1 = (double)*(short *)pfVar11 * *(double *)&param_2->n1;
        break;
      case 5:
      case 0x15:
        *(double *)&param_2->n1 = (double)(int)*(float *)pfVar11 * *(double *)&param_2->n1;
        break;
      case 6:
        *(double *)&param_2->n1 = (double)(int)*(float *)pfVar11 * *(double *)&param_2->n1;
        break;
      case 7:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 * (double)*(float *)pfVar11;
        break;
      case 8:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 * *(double *)pfVar11;
        break;
      case 9:
        *(double *)&param_2->n1 = (double)(*pfVar11 * (float10)*(double *)&param_2->n1);
        break;
      case 0x10:
        fVar12 = (float10)*(double *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045c8(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(double *)&param_2->n1 = (double)fVar12;
        pVVar9 = extraout_EDX_67;
        break;
      case 0x18:
        *(double *)&param_2->n1 =
             (double)((float10)DelphiKnownData_0043b27b._29_10_ *
                     (float10)(longlong)*(double *)pfVar11 * (float10)*(double *)&param_2->n1);
      }
      break;
    case 9:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_69;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_71;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 * (float10)(int)local_2c;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 * (float10)(int)local_2c;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 * (float10)(int)local_2c;
        break;
      case 4:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 * (float10)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 * (float10)(int)*(float *)pfVar11;
        break;
      case 6:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 * (float10)(int)*(float *)pfVar11;
        break;
      case 7:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 * (float10)*(float *)pfVar11;
        break;
      case 8:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 * (float10)*(double *)pfVar11;
        break;
      case 9:
        *(float10 *)&param_2->n1 = *pfVar11 * *(float10 *)&param_2->n1;
        break;
      case 0x10:
        Var13 = *(unkbyte10 *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_004045c8(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(unkbyte10 *)&param_2->n1 = Var13;
        pVVar9 = extraout_EDX_70;
        break;
      case 0x18:
        *(float10 *)&param_2->n1 =
             (float10)DelphiKnownData_0043b27b._29_10_ *
             (float10)(longlong)*(double *)pfVar11 * *(float10 *)&param_2->n1;
      }
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        pVVar9 = extraout_EDX_72;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_004045c8(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        pVVar9 = extraout_EDX_73;
      }
      break;
    case 0x17:
      if (param_6 == param_5) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        FUN_004319bc((int)param_2,0,*(int *)(param_6 + 0x1c));
        pVVar9 = extraout_EDX_74;
      }
      else {
        bVar3 = false;
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
      }
      break;
    case 0x18:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_60;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_62;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 * (float10)(int)local_2c);
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 * (float10)(int)local_2c);
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 * (float10)(int)local_2c);
        break;
      case 4:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 * (float10)*(short *)pfVar11);
        break;
      case 5:
      case 0x15:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((double)(int)*(float *)pfVar11 * *(double *)&param_2->n1 * 10000.0);
        break;
      case 6:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 * (float10)(int)*(float *)pfVar11);
        break;
      case 7:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 * *(float *)pfVar11);
        break;
      case 8:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((double)*(longlong *)&param_2->n1 * *(double *)pfVar11);
        break;
      case 9:
        *(longlong *)&param_2->n1 = (longlong)ROUND((float10)*(longlong *)&param_2->n1 * *pfVar11);
        break;
      case 0x10:
        fVar12 = (float10)*(longlong *)&param_2->n1;
        FUN_00404248((VARIANTARG *)&local_28);
        FUN_004045c8(&local_28,(uint *)pfVar11);
        FUN_00404148((VARIANTARG *)&local_28);
        *(longlong *)&param_2->n1 = (longlong)ROUND(fVar12);
        pVVar9 = extraout_EDX_61;
        break;
      case 0x18:
        *(longlong *)&param_2->n1 =
             (longlong)
             ROUND((float10)DelphiKnownData_0043b27b._29_10_ *
                   (float10)(longlong)*(double *)pfVar11 * (float10)*(longlong *)&param_2->n1);
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 3:
    pVVar9 = param_2;
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      pVVar9 = (VARIANT *)((longlong)(ulonglong)*(byte *)&param_2->n1 % (longlong)(int)uVar6);
      *(char *)&param_2->n1 =
           (char)((longlong)(ulonglong)*(byte *)&param_2->n1 / (longlong)(int)uVar6);
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      pVVar9 = (VARIANT *)((int)*(char *)&param_2->n1 % (int)uVar6);
      *(char *)&param_2->n1 = (char)((int)*(char *)&param_2->n1 / (int)uVar6);
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      uVar1 = (ulonglong)(param_2->n1).n2.vt;
      pVVar9 = (VARIANT *)((longlong)uVar1 % (longlong)(int)uVar6);
      (param_2->n1).n2.vt = (VARTYPE)((longlong)uVar1 / (longlong)(int)uVar6);
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      iVar8 = (int)(short)(param_2->n1).n2.vt;
      pVVar9 = (VARIANT *)(iVar8 % (int)uVar6);
      (param_2->n1).n2.vt = (VARTYPE)(iVar8 / (int)uVar6);
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_75;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_77;
        break;
      case 1:
        pVVar9 = (VARIANT *)0x0;
        *(uint *)&param_2->n1 = *(uint *)&param_2->n1 / (uint)*(byte *)pfVar11;
        break;
      case 2:
        pVVar9 = (VARIANT *)(*(uint *)&param_2->n1 % (uint)(int)*(char *)pfVar11);
        *(uint *)&param_2->n1 = *(uint *)&param_2->n1 / (uint)(int)*(char *)pfVar11;
        break;
      case 3:
        pVVar9 = (VARIANT *)(*(uint *)&param_2->n1 % (uint)*(ushort *)pfVar11);
        *(uint *)&param_2->n1 = *(uint *)&param_2->n1 / (uint)*(ushort *)pfVar11;
        break;
      case 4:
        pVVar9 = (VARIANT *)(*(uint *)&param_2->n1 % (uint)(int)*(short *)pfVar11);
        *(uint *)&param_2->n1 = *(uint *)&param_2->n1 / (uint)(int)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        pVVar9 = (VARIANT *)(*(uint *)&param_2->n1 % (uint)*(float *)pfVar11);
        *(uint *)&param_2->n1 = *(uint *)&param_2->n1 / (uint)*(float *)pfVar11;
        break;
      case 6:
        pVVar9 = (VARIANT *)(*(uint *)&param_2->n1 % (uint)*(float *)pfVar11);
        *(uint *)&param_2->n1 = *(uint *)&param_2->n1 / (uint)*(float *)pfVar11;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045d4(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        pVVar9 = extraout_EDX_76;
        break;
      case 0x12:
        pVVar9 = (VARIANT *)0x0;
        *(uint *)&param_2->n1 = *(uint *)&param_2->n1 / (uint)*(byte *)pfVar11;
      }
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_78;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_80;
        break;
      case 1:
        pVVar9 = (VARIANT *)(*(int *)&param_2->n1 % (int)(uint)*(byte *)pfVar11);
        *(int *)&param_2->n1 = *(int *)&param_2->n1 / (int)(uint)*(byte *)pfVar11;
        break;
      case 2:
        pVVar9 = (VARIANT *)(*(int *)&param_2->n1 % (int)*(char *)pfVar11);
        *(int *)&param_2->n1 = *(int *)&param_2->n1 / (int)*(char *)pfVar11;
        break;
      case 3:
        pVVar9 = (VARIANT *)(*(int *)&param_2->n1 % (int)(uint)*(ushort *)pfVar11);
        *(int *)&param_2->n1 = *(int *)&param_2->n1 / (int)(uint)*(ushort *)pfVar11;
        break;
      case 4:
        pVVar9 = (VARIANT *)(*(int *)&param_2->n1 % (int)*(short *)pfVar11);
        *(int *)&param_2->n1 = *(int *)&param_2->n1 / (int)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        pVVar9 = (VARIANT *)(*(int *)&param_2->n1 % (int)*(float *)pfVar11);
        *(int *)&param_2->n1 = *(int *)&param_2->n1 / (int)*(float *)pfVar11;
        break;
      case 6:
        pVVar9 = (VARIANT *)(*(int *)&param_2->n1 % (int)*(float *)pfVar11);
        *(int *)&param_2->n1 = *(int *)&param_2->n1 / (int)*(float *)pfVar11;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045d4(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        pVVar9 = extraout_EDX_79;
        break;
      case 0x12:
        pVVar9 = (VARIANT *)(*(int *)&param_2->n1 % (int)(uint)*(byte *)pfVar11);
        *(int *)&param_2->n1 = *(int *)&param_2->n1 / (int)(uint)*(byte *)pfVar11;
      }
      break;
    case 7:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_81;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_83;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(float *)&param_2->n1 = *(float *)&param_2->n1 / (float)(int)local_2c;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(float *)&param_2->n1 = *(float *)&param_2->n1 / (float)(int)local_2c;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(float *)&param_2->n1 = *(float *)&param_2->n1 / (float)(int)local_2c;
        break;
      case 4:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 / (float)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 / (float)(int)*(float *)pfVar11;
        break;
      case 6:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 / (float)(int)*(float *)pfVar11;
        break;
      case 7:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 / *(float *)pfVar11;
        break;
      case 8:
        *(float *)&param_2->n1 = *(float *)&param_2->n1 / (float)*(double *)pfVar11;
        break;
      case 9:
        *(float *)&param_2->n1 = (float)((float10)*(float *)&param_2->n1 / *pfVar11);
        break;
      case 0x10:
        fVar12 = (float10)*(float *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_00404628(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(float *)&param_2->n1 = (float)fVar12;
        pVVar9 = extraout_EDX_82;
        break;
      case 0x18:
        *(float *)&param_2->n1 =
             (*(float *)&param_2->n1 / (float)(longlong)*(double *)pfVar11) * 10000.0;
      }
      break;
    case 8:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_87;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_89;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(double *)&param_2->n1 = *(double *)&param_2->n1 / (double)(int)local_2c;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(double *)&param_2->n1 = *(double *)&param_2->n1 / (double)(int)local_2c;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(double *)&param_2->n1 = *(double *)&param_2->n1 / (double)(int)local_2c;
        break;
      case 4:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 / (double)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 / (double)(int)*(float *)pfVar11;
        break;
      case 6:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 / (double)(int)*(float *)pfVar11;
        break;
      case 7:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 / (double)*(float *)pfVar11;
        break;
      case 8:
        *(double *)&param_2->n1 = *(double *)&param_2->n1 / *(double *)pfVar11;
        break;
      case 9:
        *(double *)&param_2->n1 = (double)((float10)*(double *)&param_2->n1 / *pfVar11);
        break;
      case 0x10:
        fVar12 = (float10)*(double *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_00404628(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(double *)&param_2->n1 = (double)fVar12;
        pVVar9 = extraout_EDX_88;
        break;
      case 0x18:
        *(double *)&param_2->n1 =
             (*(double *)&param_2->n1 / (double)(longlong)*(double *)pfVar11) * 10000.0;
      }
      break;
    case 9:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_90;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_92;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / (float10)(int)local_2c;
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / (float10)(int)local_2c;
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / (float10)(int)local_2c;
        break;
      case 4:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / (float10)*(short *)pfVar11;
        break;
      case 5:
      case 0x15:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / (float10)(int)*(float *)pfVar11;
        break;
      case 6:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / (float10)(int)*(float *)pfVar11;
        break;
      case 7:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / (float10)*(float *)pfVar11;
        break;
      case 8:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / (float10)*(double *)pfVar11;
        break;
      case 9:
        *(float10 *)&param_2->n1 = *(float10 *)&param_2->n1 / *pfVar11;
        break;
      case 0x10:
        Var13 = *(unkbyte10 *)&param_2->n1;
        FUN_00404218((VARIANTARG *)&local_28);
        FUN_00404628(&local_28,(uint *)pfVar11);
        FUN_004040ec((VARIANTARG *)&local_28);
        *(unkbyte10 *)&param_2->n1 = Var13;
        pVVar9 = extraout_EDX_91;
        break;
      case 0x18:
        *(float10 *)&param_2->n1 =
             (*(float10 *)&param_2->n1 / (float10)(longlong)*(double *)pfVar11) *
             (float10)(float)0x461c4000;
      }
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        pVVar9 = extraout_EDX_93;
      }
      else {
        uVar7 = FUN_00438018((undefined2 *)param_2);
        if ((char)uVar7 == '\0') {
          thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
          FUN_004045d4(&local_28,(uint *)&stack0xffffffe8);
          thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
          pVVar9 = extraout_EDX_95;
        }
        else {
          thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
          FUN_00404628(&local_28,(uint *)&stack0xffffffe8);
          thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
          pVVar9 = extraout_EDX_94;
        }
      }
      break;
    case 0x18:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_84;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_86;
        break;
      case 1:
        local_2c = (undefined1 *)(uint)*(byte *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 / (float10)(int)local_2c);
        break;
      case 2:
        local_2c = (undefined1 *)(int)*(char *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 / (float10)(int)local_2c);
        break;
      case 3:
        local_2c = (undefined1 *)(uint)*(ushort *)pfVar11;
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 / (float10)(int)local_2c);
        break;
      case 4:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 / (float10)*(short *)pfVar11);
        break;
      case 5:
      case 0x15:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((*(double *)&param_2->n1 / (double)(int)*(float *)pfVar11) * 10000.0);
        break;
      case 6:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float10)*(longlong *)&param_2->n1 / (float10)(int)*(float *)pfVar11);
        break;
      case 7:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((float)*(longlong *)&param_2->n1 / *(float *)pfVar11);
        break;
      case 8:
        *(longlong *)&param_2->n1 =
             (longlong)ROUND((double)*(longlong *)&param_2->n1 / *(double *)pfVar11);
        break;
      case 9:
        *(longlong *)&param_2->n1 = (longlong)ROUND((float10)*(longlong *)&param_2->n1 / *pfVar11);
        break;
      case 0x10:
        fVar12 = (float10)*(longlong *)&param_2->n1;
        FUN_00404248((VARIANTARG *)&local_28);
        FUN_00404628(&local_28,(uint *)pfVar11);
        FUN_00404148((VARIANTARG *)&local_28);
        *(longlong *)&param_2->n1 = (longlong)ROUND(fVar12);
        pVVar9 = extraout_EDX_85;
        break;
      case 0x18:
        *(longlong *)&param_2->n1 =
             (longlong)
             ROUND(((float10)*(longlong *)&param_2->n1 / (float10)(longlong)*(double *)pfVar11) *
                   (float10)(float)0x461c4000);
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 4:
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      lVar2 = (longlong)(ulonglong)*(byte *)&param_2->n1 % (longlong)(int)uVar6;
      uVar6 = (uint)lVar2;
      *(char *)&param_2->n1 = (char)lVar2;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      uVar6 = (int)*(char *)&param_2->n1 % (int)uVar6;
      *(char *)&param_2->n1 = (char)uVar6;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      lVar2 = (longlong)(ulonglong)(param_2->n1).n2.vt % (longlong)(int)uVar6;
      uVar6 = (uint)lVar2;
      (param_2->n1).n2.vt = (VARTYPE)lVar2;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      uVar6 = (int)(short)(param_2->n1).n2.vt % (int)uVar6;
      (param_2->n1).n2.vt = (VARTYPE)uVar6;
      break;
    case 5:
      pVVar9 = param_2;
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_96;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        uVar6 = extraout_EDX_98;
        break;
      case 1:
        uVar6 = *(uint *)&param_2->n1 % (uint)*(byte *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 2:
        uVar6 = *(uint *)&param_2->n1 % (uint)(int)*(char *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 3:
        uVar6 = *(uint *)&param_2->n1 % (uint)*(ushort *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 4:
        uVar6 = *(uint *)&param_2->n1 % (uint)(int)*(short *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 5:
      case 0x15:
        uVar6 = *(uint *)&param_2->n1 % (uint)*(float *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 6:
        uVar6 = *(uint *)&param_2->n1 % (uint)*(float *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045e0(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        uVar6 = extraout_EDX_97;
        break;
      case 0x12:
        uVar6 = *(uint *)&param_2->n1 % (uint)*(byte *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
      }
      break;
    case 6:
      pVVar9 = param_2;
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      if ((*(char *)(param_5 + 0xc) == '\r') &&
         ((param_5 = URam00000004, pfRam00000000 == (float10 *)0x0 ||
          (pfVar11 = pfVar4, local_2c = &stack0xfffffffc, uStack_20 = &stack0xfffffffc,
          URam00000004 == 0)))) {
        local_2c = &stack0xfffffffc;
        uStack_20 = &stack0xfffffffc;
        iVar8 = FUN_00409288(0x406710,CONCAT31(uVar10,1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        pVVar9 = extraout_EDX_99;
        pfVar11 = pfVar4;
      }
      switch(*(undefined1 *)(param_5 + 0xc)) {
      default:
        iVar8 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiKnownData_0043b27b + 9));
        FUN_004031a0(iVar8);
        uVar6 = extraout_EDX_x00101;
        break;
      case 1:
        uVar6 = *(int *)&param_2->n1 % (int)(uint)*(byte *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 2:
        uVar6 = *(int *)&param_2->n1 % (int)*(char *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 3:
        uVar6 = *(int *)&param_2->n1 % (int)(uint)*(ushort *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 4:
        uVar6 = *(int *)&param_2->n1 % (int)*(short *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 5:
      case 0x15:
        uVar6 = *(int *)&param_2->n1 % (int)*(float *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 6:
        uVar6 = *(int *)&param_2->n1 % (int)*(float *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&local_28,*(undefined4 *)&param_2->n1);
        FUN_004045e0(&local_28,(uint *)pfVar11);
        uVar6 = FUN_0040404c((VARIANTARG *)&local_28);
        *(uint *)&param_2->n1 = uVar6;
        uVar6 = extraout_EDX_x00100;
        break;
      case 0x12:
        uVar6 = *(int *)&param_2->n1 % (int)(uint)*(byte *)pfVar11;
        *(uint *)&param_2->n1 = uVar6;
      }
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        uVar6 = extraout_EDX_x00102;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_004045e0(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        uVar6 = extraout_EDX_x00103;
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)(uVar6 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 5:
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = *(char *)&param_2->n1 << ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00104;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = *(char *)&param_2->n1 << ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00105;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt << ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00106;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt << ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00107;
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(int *)&param_2->n1 = *(int *)&param_2->n1 << ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00108;
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(int *)&param_2->n1 = *(int *)&param_2->n1 << ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00109;
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        uVar7 = extraout_EDX_x00110;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_00404610(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        uVar7 = extraout_EDX_x00111;
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)uVar7 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 6:
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(byte *)&param_2->n1 = *(byte *)&param_2->n1 >> ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00112;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(char *)&param_2->n1 = (char)((uint)(int)*(char *)&param_2->n1 >> ((byte)uVar6 & 0x1f));
      uVar7 = extraout_EDX_x00113;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt >> ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00114;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (VARTYPE)((uint)(int)(short)(param_2->n1).n2.vt >> ((byte)uVar6 & 0x1f))
      ;
      uVar7 = extraout_EDX_x00115;
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(uint *)&param_2->n1 = *(uint *)&param_2->n1 >> ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00116;
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(uint *)&param_2->n1 = *(uint *)&param_2->n1 >> ((byte)uVar6 & 0x1f);
      uVar7 = extraout_EDX_x00117;
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        uVar7 = extraout_EDX_x00118;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_0040461c(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        uVar7 = extraout_EDX_x00119;
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)uVar7 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 7:
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(byte *)&param_2->n1 = *(byte *)&param_2->n1 & (byte)uVar6;
      uVar7 = extraout_EDX_x00120;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(byte *)&param_2->n1 = *(byte *)&param_2->n1 & (byte)uVar6;
      uVar7 = extraout_EDX_x00121;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt & (ushort)uVar6;
      uVar7 = extraout_EDX_x00122;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt & (ushort)uVar6;
      uVar7 = extraout_EDX_x00123;
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(uint *)&param_2->n1 = *(uint *)&param_2->n1 & uVar6;
      uVar7 = extraout_EDX_x00124;
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(uint *)&param_2->n1 = *(uint *)&param_2->n1 & uVar6;
      uVar7 = extraout_EDX_x00125;
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        uVar7 = extraout_EDX_x00126;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_004045ec(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        uVar7 = extraout_EDX_x00127;
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)uVar7 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 8:
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(byte *)&param_2->n1 = *(byte *)&param_2->n1 | (byte)uVar6;
      uVar7 = extraout_EDX_x00128;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(byte *)&param_2->n1 = *(byte *)&param_2->n1 | (byte)uVar6;
      uVar7 = extraout_EDX_x00129;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt | (ushort)uVar6;
      uVar7 = extraout_EDX_x00130;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt | (ushort)uVar6;
      uVar7 = extraout_EDX_x00131;
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(uint *)&param_2->n1 = *(uint *)&param_2->n1 | uVar6;
      uVar7 = extraout_EDX_x00132;
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(uint *)&param_2->n1 = *(uint *)&param_2->n1 | uVar6;
      uVar7 = extraout_EDX_x00133;
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        uVar7 = extraout_EDX_x00134;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_004045f8(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        uVar7 = extraout_EDX_x00135;
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)uVar7 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 9:
    switch(*(undefined1 *)(param_6 + 0xc)) {
    default:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    case 1:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(byte *)&param_2->n1 = *(byte *)&param_2->n1 ^ (byte)uVar6;
      uVar7 = extraout_EDX_x00136;
      break;
    case 2:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(byte *)&param_2->n1 = *(byte *)&param_2->n1 ^ (byte)uVar6;
      uVar7 = extraout_EDX_x00137;
      break;
    case 3:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt ^ (ushort)uVar6;
      uVar7 = extraout_EDX_x00138;
      break;
    case 4:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      (param_2->n1).n2.vt = (param_2->n1).n2.vt ^ (ushort)uVar6;
      uVar7 = extraout_EDX_x00139;
      break;
    case 5:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434a74((VARIANTARG *)0x0,param_5);
      *(uint *)&param_2->n1 = *(uint *)&param_2->n1 ^ uVar6;
      uVar7 = extraout_EDX_x00140;
      break;
    case 6:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      uVar6 = FUN_00434e54((VARIANTARG *)0x0,param_5);
      *(uint *)&param_2->n1 = *(uint *)&param_2->n1 ^ uVar6;
      uVar7 = extraout_EDX_x00141;
      break;
    case 0x10:
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0043f8cc((VARIANTARG *)0x0,param_5,(VARIANT *)&stack0xffffffe8);
      if (cVar5 == '\0') {
        bVar3 = false;
        uVar7 = extraout_EDX_x00142;
      }
      else {
        thunk_FUN_00403e28((VARIANT *)&local_28,param_2);
        FUN_00404604(&local_28,(uint *)&stack0xffffffe8);
        thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_28);
        uVar7 = extraout_EDX_x00143;
      }
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)uVar7 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  case 10:
    if (*(char *)(param_6 + 0xc) != '\x19') {
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      FUN_00434a3c(param_1,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    if (*(char *)(param_5 + 0xc) == '\x05') {
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
      iVar8 = FUN_00431250(param_1[0xb],(uint)pfRam00000000);
      if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\x19')) {
        bVar3 = false;
        param_2 = extraout_EDX_x00144;
      }
      else {
        uVar7 = FUN_00436518((int)param_1,*(int **)&param_2->n1,iVar8);
        param_2 = extraout_EDX_x00145;
        if ((char)uVar7 == '\0') {
          bVar3 = false;
        }
      }
    }
    else {
      bVar3 = false;
      local_2c = &stack0xfffffffc;
      uStack_20 = &stack0xfffffffc;
    }
    if (!bVar3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)param_2 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_0043b241();
      return;
    }
    break;
  default:
    FUN_00434a3c(param_1,CONCAT31(uVar10,6));
    *in_FS_OFFSET = uStack_34;
    FUN_0043b241();
    return;
  }
  *in_FS_OFFSET = uStack_34;
  FUN_0043b241();
  return;
}



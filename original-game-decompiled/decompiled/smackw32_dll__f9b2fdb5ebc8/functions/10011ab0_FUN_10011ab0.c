
/* ==== FUN_10011ab0 @ 10011ab0 ==== 
 * signature: byte * __fastcall FUN_10011ab0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, byte * param_5)
 * body: 1000e8e0-1000e924;1000e930-1000e9d3;1000ed40-1000ed98;1000eda0-1000ee3f;1000f1e0-1000f449;1000f450-1000f485;1000f490-1000f4f5;1000f500-1000f709;1000f710-1000f739;1000f740-1000f775;1000f780-1000f7e5;1000f7f0-1000f8c8;1000f8d0-1000f8fb;1000f900-1000f935;1000f940-1000f9a5;1000f9b0-1000fb93;1000fba0-1000fbc9;1000fbd0-1000fc05;1000fc10-1000fc75;1000fc80-1000fe2d;1000fe30-1000fe59;1000fe60-1000fe95;1000fea0-1000ff05;1000ff10-1000ff74;1000ff80-1000ffa1;1000ffb0-1000ffe5;1000fff0-10010055;10010060-10010120;10010130-1001015b;10010160-10010195;100101a0-10010205;10010210-100102e1;100102f0-10010319;10010320-10010355;10010360-100103c5;100103d0-1001048d;10010490-100104b9;100104c0-100104f5;10010500-10010565;10010570-10010636;10010640-1001066b;10010670-100106a5;100106b0-10010715;100114b0-10011561;10011570-10011599;100115a0-100115d5;100115e0-10011645;10011650-100116ed;100116f0-10011715;10011720-10011755;10011760-100117c5;100117d0-10011834;10011840-10011861;10011870-100118a5;100118b0-10011915;10011920-100119ce;100119d0-100119f7;10011a00-10011a35;10011a40-10011aa5;10011ab0-10011d52;10011d60-10011d95;10011da0-10011ee0;10011ef0-10011f21
 * note: Recovered original instruction graph from explicit native branches and dispatch writes. Exact native decoder control-flow graph from mode-table stores, two continuation stores, direct branches, and explicit PUSH-return/JMP calls; decoder-flow.json.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Recovered original instruction graph from explicit native branches and dispatch writes. Exact
   native decoder control-flow graph from mode-table stores, two continuation stores, direct
   branches, and explicit PUSH-return/JMP calls; decoder-flow.json. */

byte * __fastcall
FUN_10011ab0(undefined4 param_1,undefined4 param_2,ulonglong *param_3,int param_4,byte *param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  char cVar4;
  undefined3 uVar10;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar11;
  undefined4 uVar7;
  ushort *puVar8;
  uint uVar9;
  byte bVar12;
  byte extraout_CH;
  uint *puVar13;
  ushort *extraout_ECX;
  ushort *extraout_ECX_00;
  ushort *extraout_ECX_01;
  ushort *extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  ushort *extraout_ECX_05;
  ushort *extraout_ECX_06;
  ushort *extraout_ECX_07;
  ushort *extraout_ECX_08;
  ushort *extraout_ECX_09;
  ushort *extraout_ECX_10;
  int iVar14;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  ushort *extraout_ECX_13;
  ushort *extraout_ECX_14;
  ushort *extraout_ECX_15;
  ushort *extraout_ECX_16;
  ushort *extraout_ECX_17;
  ushort *extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  uint *puVar15;
  byte extraout_CH_00;
  ushort *extraout_ECX_21;
  ushort *extraout_ECX_22;
  ushort *extraout_ECX_23;
  ushort *extraout_ECX_24;
  ushort *extraout_ECX_25;
  ushort *extraout_ECX_26;
  ushort *puVar16;
  ushort *extraout_ECX_27;
  ushort *extraout_ECX_28;
  byte *pbVar17;
  ushort *puVar18;
  ushort *puVar19;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  int iVar20;
  ushort *extraout_ECX_31;
  ushort *extraout_ECX_32;
  ushort *extraout_ECX_33;
  short sVar21;
  uint uVar22;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  ushort *extraout_EDX_09;
  ushort *extraout_EDX_10;
  uint extraout_EDX_11;
  uint extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  ushort *extraout_EDX_17;
  ushort *extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined4 extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 extraout_EDX_22;
  ushort *extraout_EDX_23;
  ushort *extraout_EDX_24;
  ushort *extraout_EDX_25;
  ushort *extraout_EDX_26;
  undefined4 extraout_EDX_27;
  undefined4 extraout_EDX_28;
  int iVar23;
  byte *pbVar24;
  ushort *puVar25;
  undefined4 *puVar26;
  ulonglong *puVar27;
  undefined4 *puVar28;
  ulonglong extraout_MM0;
  ulonglong extraout_MM0_00;
  ulonglong extraout_MM0_01;
  ulonglong extraout_MM0_02;
  ulonglong extraout_MM0_03;
  ulonglong extraout_MM0_04;
  ulonglong extraout_MM0_05;
  ulonglong extraout_MM0_06;
  ulonglong in_MM0;
  ulonglong extraout_MM0_07;
  ulonglong uVar29;
  ulonglong in_MM5;
  undefined8 uVar30;
  ushort *in_stack_ffffffe4;
  
  puVar25 = (ushort *)&stack0xfffffffc;
  _DAT_10014b94 = param_4;
  puVar26 = (undefined4 *)(param_4 + 0xd014);
  DAT_10014bd0 = (uint *)CONCAT22(DAT_10014bd0._2_2_,(short)*(undefined4 *)(param_4 + 0xd010));
  puVar28 = &DAT_10014b00;
  iVar20 = 4;
  do {
    uVar7 = *puVar26;
    *puVar28 = uVar7;
    puVar2 = (undefined4 *)puVar26[1];
    puVar28[1] = puVar2;
    *puVar2 = uVar7;
    puVar2 = (undefined4 *)puVar26[2];
    puVar28[2] = puVar2;
    *puVar2 = uVar7;
    puVar2 = (undefined4 *)puVar26[3];
    puVar26 = puVar26 + 4;
    puVar28[3] = puVar2;
    puVar28 = puVar28 + 4;
    *puVar2 = uVar7;
    iVar20 = iVar20 + -1;
  } while (iVar20 != 0);
  DAT_10014af0 = param_4 + 0x10;
  DAT_10014af4 = param_4 + 0x4010;
  DAT_10014af8 = param_4 + 0x8010;
  DAT_10014afc = param_4 + 0xc010;
  _DAT_10014b9c = *param_5 & 1 ^ 1;
  if ((param_5[2] & 0x80) == 0) {
    DAT_10014ba0 = 0;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = 0x100114b0;
        _DAT_10014b44 = 0x10011650;
        _DAT_10014b48 = 0x100117d0;
        _DAT_10014b4c = 0x10011920;
      }
      else {
        _DAT_10014b40 = 0x10011500;
        _DAT_10014b44 = 0x100116a0;
        _DAT_10014b48 = 0x10011814;
        _DAT_10014b4c = 0x10011970;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = 0x10010210;
        _DAT_10014b44 = 0x100103d0;
        _DAT_10014b48 = 0x100117d0;
        _DAT_10014b4c = 0x10010570;
      }
      else {
        _DAT_10014b40 = 0x10010260;
        _DAT_10014b44 = 0x10010420;
        _DAT_10014b48 = 0x10011814;
        _DAT_10014b4c = 0x100105c0;
      }
      _DAT_10014b98 = 1;
    }
  }
  else {
    DAT_10014ba0 = 1;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = 0x1000f9b0;
        _DAT_10014b44 = 0x1000fc80;
        _DAT_10014b48 = 0x1000ff10;
        _DAT_10014b4c = 0x10010060;
      }
      else {
        _DAT_10014b40 = 0x1000fa00;
        _DAT_10014b44 = 0x1000fcd0;
        _DAT_10014b48 = 0x1000ff54;
        _DAT_10014b4c = 0x100100b0;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = 0x1000f1e0;
        _DAT_10014b44 = 0x1000f500;
        _DAT_10014b48 = 0x1000ff10;
        _DAT_10014b4c = 0x1000f7f0;
      }
      else {
        _DAT_10014b40 = 0x1000f230;
        _DAT_10014b44 = 0x1000f550;
        _DAT_10014b48 = 0x1000ff54;
        _DAT_10014b4c = 0x1000f840;
      }
      _DAT_10014b98 = 1;
    }
  }
  puVar16 = (ushort *)0x0;
  if (_DAT_10014b9c == 0) {
    DAT_10014b58 = *(ushort **)(param_5 + 8);
    DAT_10014b60 = *(uint *)(param_5 + 0xc);
    _DAT_10014b5c = *(uint *)(param_5 + 0x10);
    _DAT_10014b74 = *(uint *)(param_5 + 0x14);
    DAT_10014b50 = *(uint *)(param_5 + 0x18);
    _DAT_10014b78 = *(uint *)(param_5 + 0x1c);
    puVar8 = *(ushort **)(param_5 + 4);
    DAT_10014b64 = DAT_10014b58;
    param_5[0x20] = 0;
    param_5[0x21] = 0;
    param_5[0x22] = 0;
    param_5[0x23] = 0;
    param_5[0x2c] = 0;
    param_5[0x2d] = 0;
    param_5[0x2e] = 0;
    param_5[0x2f] = 0;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0;
    param_5[0x33] = 0;
    _DAT_10014cf8 = param_5 + 0x38;
    DAT_10014cf4 = (ushort *)0x0;
    DAT_10014cf0 = (ushort *)0x0;
    puVar19 = puVar8;
  }
  else {
    DAT_10014b8c = *(code **)(param_5 + 4);
    _DAT_10014b70 = (ushort *)(uint)*(ushort *)(param_5 + 8);
    DAT_10014b90 = (ushort *)(param_5 + 10);
    puVar8 = _DAT_10014b70;
    if (_DAT_10014b9c == 0) {
LAB_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        in_stack_ffffffe4 = (ushort *)(_DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4));
        *(undefined1 *)in_stack_ffffffe4 = 0;
      }
      return (byte *)in_stack_ffffffe4;
    }
    do {
      puVar18 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        in_MM0 = (*DAT_10014b8c)(puVar8,param_2);
        puVar16 = extraout_ECX_32;
        uVar7 = extraout_EDX_28;
LAB_10011da6:
        DAT_10014b50 = (uint)puVar18[1];
        DAT_10014b58 = (ushort *)(uint)puVar18[2];
        _DAT_10014b5c = (uint)puVar18[3];
        _DAT_10014b74 = (uint)puVar18[4];
        _DAT_10014b78 = (uint)puVar18[5];
        DAT_10014b60 = (uint)puVar18[8];
        puVar19 = *(ushort **)(puVar18 + 6);
        DAT_10014b90 = puVar18 + 9;
        DAT_10014b64 = DAT_10014b58;
      }
      else {
        if (uVar1 == 0xfffe) goto LAB_10011da6;
        in_stack_ffffffe4 = puVar8;
        if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 10011df3;
                       Original PUSH immediate return address at 10011d8c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
        in_MM0 = FUN_1000e7b0(puVar16,uVar7);
        puVar16 = extraout_ECX_31;
        uVar7 = extraout_EDX_27;
        puVar19 = puVar18;
      }
      in_stack_ffffffe4 = puVar8;
    } while (DAT_10014b60 == 0);
  }
  if ((DAT_10015370 < 2) &&
     ((DAT_10015370 == 1 ||
      (uVar9 = FUN_10012aae(), puVar16 = extraout_ECX_33, in_MM0 = extraout_MM0_07,
      in_stack_ffffffe4 = puVar8, uVar9 < 2)))) {
    puVar25 = *(ushort **)param_3;
    puVar27 = (ulonglong *)((int)param_3 + 4);
    DAT_10014bc0 = 0x21;
    DAT_10015100 = FUN_1000e9e0;
    DAT_10015110 = FUN_1000eb90;
    _DAT_10015120 = 0x1000e8e0;
    puVar8 = (ushort *)0x1000e8e0;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
    goto override_jmp_1000f41a_case_0;
  }
  in_MM0 = *param_3;
  in_MM5 = 0xff;
  puVar27 = param_3 + 1;
  DAT_10014bc0 = 0x41;
  DAT_10015100 = FUN_1000ee40;
  DAT_10015110 = FUN_1000f010;
  _DAT_10015120 = 0x1000ed40;
  puVar8 = (ushort *)0x1000ed40;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
override_jmp_1000f41a_case_1:
  puVar15 = DAT_10014b38;
  uVar10 = (undefined3)((uint)puVar8 >> 8);
  if (DAT_10014bc0 < 0x21) {
    uVar29 = *puVar27;
    puVar27 = (ulonglong *)((int)puVar27 + 4);
    uVar29 = uVar29 << (CONCAT31((int3)((uint)puVar16 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar22 = *(uint *)(DAT_10014afc + ((uint)uVar29 & 0x3ff) * 4);
    uVar7 = CONCAT31(uVar10,(DAT_10014bc0 + 0x20) - (char)uVar22);
    puVar13 = (uint *)((uVar22 >> 8) + _DAT_10014b94);
    uVar9 = *puVar13;
    sVar21 = (short)uVar9;
    in_MM0 = uVar29 >> (uVar22 & in_MM5);
  }
  else {
    uVar22 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
    uVar7 = CONCAT31(uVar10,DAT_10014bc0 - (char)uVar22);
    puVar13 = (uint *)((uVar22 >> 8) + _DAT_10014b94);
    uVar9 = *puVar13;
    sVar21 = (short)uVar9;
    in_MM0 = in_MM0 >> (uVar22 & in_MM5);
  }
  while (DAT_10014bc0 = (byte)uVar7, (short)DAT_10014bd0 == sVar21) {
    uVar7 = CONCAT31((int3)((uint)uVar7 >> 8),DAT_10014bc0 - 1);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    puVar25 = (ushort *)((uint)in_MM0 >> 1);
    if ((in_MM0 & 1) == 0) {
      uVar9 = 4;
    }
    puVar13 = (uint *)((int)puVar13 + uVar9);
    uVar9 = *puVar13;
    in_MM0 = in_MM0 >> 1;
    sVar21 = (short)uVar9;
  }
  uVar22 = uVar9 >> 0x10;
  puVar8 = (ushort *)CONCAT22((short)((uint)uVar7 >> 0x10),(short)(uVar9 >> 0x10));
  uVar9 = uVar9 & 0xffff | uVar22 << 0x10;
  puVar13 = DAT_10014bd0;
  if (*DAT_10014b34 != uVar9) {
    puVar25 = (ushort *)*DAT_10014b34;
    *DAT_10014b34 = uVar9;
    puVar13 = DAT_10014b3c;
    uVar9 = *puVar15;
    *puVar15 = (uint)puVar25;
    *puVar13 = uVar9;
    puVar13 = puVar15;
  }
  puVar18 = *(ushort **)(&DAT_10014be0 + (uVar22 & 0xfc));
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
  DAT_10014b54 = puVar18;
  switch(*(undefined4 *)(&DAT_10014b40 + (uVar22 & 3) * 4)) {
  case 0x1000f230:
    goto override_jmp_1000e9cd_case_1;
  case 0x1000f500:
    goto override_jmp_1000e9cd_case_2;
  case 0x1000f550:
    goto override_jmp_1000e9cd_case_3;
  case 0x1000f7f0:
    goto override_jmp_1000e9cd_case_4;
  case 0x1000f840:
    goto smacker_internal_entry_1000f840;
  case 0x1000f9b0:
    goto override_jmp_1000e9cd_case_6;
  case 0x1000fa00:
    goto override_jmp_1000e9cd_case_7;
  case 0x1000fc80:
    goto override_jmp_1000e9cd_case_8;
  case 0x1000fcd0:
    goto override_jmp_1000e9cd_case_9;
  case 0x1000ff10:
    goto override_jmp_1000e9cd_case_10;
  case 0x1000ff54:
    goto override_jmp_1000e9cd_case_11;
  case 0x10010060:
    goto override_jmp_1000e9cd_case_12;
  case 0x100100b0:
    goto smacker_internal_entry_100100b0;
  case 0x10010210:
    goto override_jmp_1000e9cd_case_14;
  case 0x10010260:
    goto override_jmp_1000e9cd_case_15;
  case 0x100103d0:
    goto override_jmp_1000e9cd_case_16;
  case 0x10010420:
    goto override_jmp_1000e9cd_case_17;
  case 0x10010570:
    goto override_jmp_1000e9cd_case_18;
  case 0x100105c0:
    goto smacker_internal_entry_100105c0;
  case 0x100114b0:
    goto override_jmp_1000e9cd_case_20;
  case 0x10011500:
    goto override_jmp_1000e9cd_case_21;
  case 0x10011650:
    goto override_jmp_1000e9cd_case_22;
  case 0x100116a0:
    goto override_jmp_1000e9cd_case_23;
  case 0x100117d0:
    goto override_jmp_1000e9cd_case_24;
  case 0x10011814:
    goto override_jmp_1000e9cd_case_25;
  case 0x10011920:
    goto override_jmp_1000e9cd_case_26;
  case 0x10011970:
    goto override_jmp_1000e9cd_case_27;
  }
override_jmp_1000e9cd_case_0:
  DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
  DAT_10014b54 = puVar18;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    puVar15 = (uint *)((int)DAT_10014cf4 + 0xfU >> 4);
    puVar13 = (uint *)((uint)DAT_10014cf0 >> 4);
    if (puVar13 != puVar15) {
      puVar13 = (uint *)((int)puVar13 + (int)_DAT_10014cf8);
      puVar15 = (uint *)((int)puVar15 + (int)_DAT_10014cf8);
      do {
        *(undefined1 *)puVar13 = 1;
        puVar13 = (uint *)((int)puVar13 + 1);
      } while (puVar13 != puVar15);
      puVar15 = (uint *)((int)puVar15 - (int)_DAT_10014cf8);
    }
    DAT_10014cf0 = (ushort *)((int)puVar15 << 4);
  }
override_jmp_1000e9cd_case_1:
  uVar22 = (*DAT_10015110)();
  DAT_10014b68 = puVar25;
  _DAT_10014b6c = puVar27;
  uVar5 = (*(code *)(&PTR_FUN_10014d00)[uVar22 & 0xff])();
  uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                   *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
  *(undefined4 *)puVar19 = uVar7;
  puVar26 = (undefined4 *)((int)puVar19 + DAT_10014b50);
  *puVar26 = uVar7;
  uVar9 = DAT_10014b50;
  uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x18) * 2),
                   *(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x10 & 0xff) * 2));
  *(undefined4 *)((int)puVar26 + (4 - DAT_10014b50)) = uVar7;
  iVar20 = DAT_10014b50 - uVar9;
  *(undefined4 *)((int)puVar26 + iVar20 + 4) = uVar7;
  puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50 + iVar20);
  uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)puVar13 >> 8 & 0xff) * 2),
                   *(undefined2 *)((int)&DAT_10015170 + ((uint)puVar13 & 0xff) * 2));
  *puVar26 = uVar7;
  puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
  *puVar26 = uVar7;
  uVar9 = DAT_10014b50;
  uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)puVar13 >> 0x18) * 2),
                   *(undefined2 *)((int)&DAT_10015170 + ((uint)puVar13 >> 0x10 & 0xff) * 2));
  *(undefined4 *)((int)puVar26 + (4 - DAT_10014b50)) = uVar7;
  iVar20 = DAT_10014b50 - uVar9;
  *(undefined4 *)((int)puVar26 + iVar20 + 4) = uVar7;
  puVar25 = DAT_10014b68;
  puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50 + iVar20);
  in_stack_ffffffe4 = (ushort *)0x1000f338;
  uVar30 = (*(code *)(&PTR_FUN_10014d00)[uVar22 >> 8 & 0xff])();
  uVar7 = (undefined4)((ulonglong)uVar30 >> 0x20);
  uVar22 = (uint)uVar30;
  uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 8 & 0xff) * 2),
                   *(undefined2 *)((int)&DAT_10015170 + (uVar22 & 0xff) * 2));
  *puVar26 = uVar6;
  puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
  *puVar26 = uVar6;
  uVar9 = DAT_10014b50;
  uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x18) * 2),
                   *(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x10 & 0xff) * 2));
  *(undefined4 *)((int)puVar26 + (4 - DAT_10014b50)) = uVar6;
  iVar20 = DAT_10014b50 - uVar9;
  *(undefined4 *)((int)puVar26 + iVar20 + 4) = uVar6;
  puVar27 = _DAT_10014b6c;
  puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50 + iVar20);
  uVar6 = CONCAT22((undefined2)DAT_10015170,
                   *(undefined2 *)((int)&DAT_10015170 + ((uint)puVar13 >> 0x18) * 2));
  puVar13 = (uint *)0x0;
  *puVar26 = uVar6;
  puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
  puVar16 = (ushort *)0x0;
  *puVar26 = uVar6;
  uVar9 = DAT_10014b50;
  puVar8 = (ushort *)CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
  *(ushort **)((int)puVar26 + (4 - DAT_10014b50)) = puVar8;
  iVar20 = DAT_10014b50 - uVar9;
  *(ushort **)((int)puVar26 + iVar20 + 4) = puVar8;
  puVar19 = (ushort *)((int)puVar26 + (iVar20 - _DAT_10014b5c));
  DAT_10014b58 = (ushort *)((int)DAT_10014b58 + -1);
  in_MM0 = extraout_MM0;
  if (DAT_10014b58 == (ushort *)0x0) {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
      do {
        in_stack_ffffffe4 = puVar8;
        puVar8 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          in_MM0 = (*DAT_10014b8c)();
          puVar16 = extraout_ECX_00;
          uVar7 = extraout_EDX_00;
LAB_1000f496:
          DAT_10014b50 = (uint)puVar8[1];
          DAT_10014b58 = (ushort *)(uint)puVar8[2];
          _DAT_10014b5c = (uint)puVar8[3];
          _DAT_10014b74 = (uint)puVar8[4];
          _DAT_10014b78 = (uint)puVar8[5];
          DAT_10014b60 = (uint)puVar8[8];
          puVar19 = *(ushort **)(puVar8 + 6);
          DAT_10014b90 = puVar8 + 9;
          DAT_10014b64 = DAT_10014b58;
        }
        else {
          if (uVar1 == 0xfffe) goto LAB_1000f496;
          if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 1000f4e3;
                       Original PUSH immediate return address at 1000f47c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
          in_MM0 = FUN_1000e7b0(puVar16,uVar7);
          puVar16 = extraout_ECX;
          uVar7 = extraout_EDX;
          puVar19 = puVar8;
        }
        puVar8 = in_stack_ffffffe4;
      } while (DAT_10014b60 == 0);
    }
    else {
      puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
    if (DAT_10014b54 != (ushort *)0x0) goto override_jmp_1000e9cd_case_1;
    puVar8 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
    switch(_DAT_10015120) {
    case 0x1000ed40:
      goto override_jmp_1000f41a_case_1;
    }
  }
  else {
    DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
    if (DAT_10014b54 != (ushort *)0x0) goto override_jmp_1000e9cd_case_1;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
    switch(_DAT_10015120) {
    case 0x1000ed40:
      goto override_jmp_1000f41a_case_1;
    }
  }
override_jmp_1000f41a_case_0:
  do {
    puVar15 = DAT_10014b38;
    uVar10 = (undefined3)((uint)puVar8 >> 8);
    if (DAT_10014bc0 < 0xb) {
      uVar29 = *puVar27;
      puVar27 = (ulonglong *)((int)puVar27 + 2);
      uVar22 = (int)uVar29 << (DAT_10014bc0 - 1 & 0x1f) | (uint)puVar25;
      uVar9 = *(uint *)(DAT_10014afc + (uVar22 & 0x3ff) * 4);
      bVar12 = (byte)uVar9;
      uVar7 = CONCAT31(uVar10,(DAT_10014bc0 + 0x10) - bVar12);
      puVar13 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
      uVar9 = *puVar13;
      sVar21 = (short)uVar9;
      puVar25 = (ushort *)(uVar22 >> (bVar12 & 0x1f));
    }
    else {
      uVar9 = *(uint *)(DAT_10014afc + ((uint)puVar25 & 0x3ff) * 4);
      bVar12 = (byte)uVar9;
      uVar7 = CONCAT31(uVar10,DAT_10014bc0 - bVar12);
      puVar13 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
      uVar9 = *puVar13;
      sVar21 = (short)uVar9;
      puVar25 = (ushort *)((uint)puVar25 >> (bVar12 & 0x1f));
    }
    while (DAT_10014bc0 = (byte)uVar7, (short)DAT_10014bd0 == sVar21) {
      cVar4 = DAT_10014bc0 - 1;
      if (cVar4 == '\0') {
        puVar25 = *(ushort **)puVar27;
        puVar27 = (ulonglong *)((int)puVar27 + 4);
        cVar4 = ' ';
      }
      uVar7 = CONCAT31((int3)((uint)uVar7 >> 8),cVar4);
      uVar9 = uVar9 >> 0xd & 0xffff8;
      if (((uint)puVar25 & 1) == 0) {
        uVar9 = 4;
      }
      puVar13 = (uint *)((int)puVar13 + uVar9);
      uVar9 = *puVar13;
      puVar25 = (ushort *)((uint)puVar25 >> 1);
      sVar21 = (short)uVar9;
    }
    puVar8 = (ushort *)CONCAT22((short)((uint)uVar7 >> 0x10),(short)(uVar9 >> 0x10));
    puVar13 = DAT_10014bd0;
    if (*DAT_10014b34 != uVar9) {
      uVar22 = *DAT_10014b34;
      DAT_10014b68 = puVar8;
      *DAT_10014b34 = uVar9;
      puVar13 = DAT_10014b3c;
      uVar9 = *puVar15;
      *puVar15 = uVar22;
      puVar8 = DAT_10014b68;
      *puVar13 = uVar9;
      puVar13 = puVar15;
    }
    puVar18 = *(ushort **)(&DAT_10014be0 + ((uint)puVar8 & 0xfc));
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
    DAT_10014b54 = puVar18;
    switch(*(undefined4 *)(&DAT_10014b40 + ((uint)puVar8 & 3) * 4)) {
    case 0x1000f1e0:
      goto override_jmp_1000e9cd_case_0;
    case 0x1000f230:
      goto override_jmp_1000e9cd_case_1;
    case 0x1000f500:
override_jmp_1000e9cd_case_2:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        uVar9 = (int)DAT_10014cf4 + 0xfU >> 4;
        if ((uint)DAT_10014cf0 >> 4 != uVar9) {
          pbVar24 = _DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4);
          pbVar17 = _DAT_10014cf8 + uVar9;
          do {
            *pbVar24 = 1;
            pbVar24 = pbVar24 + 1;
          } while (pbVar24 != pbVar17);
          uVar9 = (int)pbVar17 - (int)_DAT_10014cf8;
        }
        DAT_10014cf0 = (ushort *)(uVar9 << 4);
      }
    case 0x1000f550:
override_jmp_1000e9cd_case_3:
      do {
        while( true ) {
          uVar22 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar22 & 0xff) * 2));
          *(undefined4 *)puVar19 = uVar7;
          puVar26 = (undefined4 *)((int)puVar19 + DAT_10014b50);
          *puVar26 = uVar7;
          uVar9 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar26 + (4 - DAT_10014b50)) = uVar7;
          iVar20 = DAT_10014b50 - uVar9;
          *(undefined4 *)((int)puVar26 + iVar20 + 4) = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50 + iVar20);
          uVar22 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar22 & 0xff) * 2));
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = uVar7;
          uVar9 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar26 + (4 - DAT_10014b50)) = uVar7;
          iVar20 = DAT_10014b50 - uVar9;
          *(undefined4 *)((int)puVar26 + iVar20 + 4) = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50 + iVar20);
          uVar22 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar22 & 0xff) * 2));
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = uVar7;
          uVar9 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar26 + (4 - DAT_10014b50)) = uVar7;
          iVar20 = DAT_10014b50 - uVar9;
          *(undefined4 *)((int)puVar26 + iVar20 + 4) = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50 + iVar20);
          in_stack_ffffffe4 = (ushort *)0x1000f68e;
          uVar30 = (*DAT_10015100)();
          uVar7 = (undefined4)((ulonglong)uVar30 >> 0x20);
          uVar9 = (uint)uVar30;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar9 & 0xff) * 2));
          puVar8 = (ushort *)(uVar9 >> 0x18);
          *puVar26 = uVar6;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          puVar16 = (ushort *)(uVar9 >> 0x10 & 0xff);
          *puVar26 = uVar6;
          uVar9 = DAT_10014b50;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)puVar8 * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (int)puVar16 * 2));
          *(undefined4 *)((int)puVar26 + (4 - DAT_10014b50)) = uVar6;
          iVar20 = DAT_10014b50 - uVar9;
          *(undefined4 *)((int)puVar26 + iVar20 + 4) = uVar6;
          puVar19 = (ushort *)((int)puVar26 + (iVar20 - _DAT_10014b5c));
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 + -1);
          in_MM0 = extraout_MM0_00;
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
          if (DAT_10014b54 == (ushort *)0x0) {
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            in_stack_ffffffe4 = puVar8;
            puVar8 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              puVar16 = extraout_ECX_02;
              uVar7 = extraout_EDX_02;
LAB_1000f786:
              DAT_10014b50 = (uint)puVar8[1];
              DAT_10014b58 = (ushort *)(uint)puVar8[2];
              _DAT_10014b5c = (uint)puVar8[3];
              _DAT_10014b74 = (uint)puVar8[4];
              _DAT_10014b78 = (uint)puVar8[5];
              DAT_10014b60 = (uint)puVar8[8];
              puVar19 = *(ushort **)(puVar8 + 6);
              DAT_10014b90 = puVar8 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_1000f786;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 1000f7d3;
                       Original PUSH immediate return address at 1000f76c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,uVar7);
              puVar16 = extraout_ECX_01;
              uVar7 = extraout_EDX_01;
              puVar19 = puVar8;
            }
            puVar8 = in_stack_ffffffe4;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar8 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x1000f7f0:
override_jmp_1000e9cd_case_4:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        uVar9 = (int)DAT_10014cf4 + 0xfU >> 4;
        if ((uint)DAT_10014cf0 >> 4 != uVar9) {
          pbVar24 = _DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4);
          pbVar17 = _DAT_10014cf8 + uVar9;
          do {
            *pbVar24 = 1;
            pbVar24 = pbVar24 + 1;
          } while (pbVar24 != pbVar17);
          uVar9 = (int)pbVar17 - (int)_DAT_10014cf8;
        }
        DAT_10014cf0 = (ushort *)(uVar9 << 4);
      }
    case 0x1000f840:
smacker_internal_entry_1000f840:
      uVar11 = *(undefined2 *)((int)&DAT_10015170 + ((uint)puVar8 >> 8 & 0xff) * 2);
      puVar8 = (ushort *)CONCAT22(uVar11,uVar11);
      do {
        while( true ) {
          puVar16 = DAT_10014b58;
          if (DAT_10014b54 < DAT_10014b58) {
            puVar16 = DAT_10014b54;
          }
          iVar23 = DAT_10014b50 + (int)puVar16 * -8;
          iVar20 = (int)puVar16 * 2;
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *(ushort **)puVar19 = puVar8;
            puVar19 = puVar19 + 2;
          }
          puVar26 = (undefined4 *)((int)puVar19 + iVar23);
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar23);
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar23);
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar23);
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar23);
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar23);
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar23);
          for (; iVar20 != 0; iVar20 = iVar20 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b74);
          uVar9 = (uint)puVar16 & 0x7fffffff;
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 - uVar9);
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 - uVar9);
          if (DAT_10014b54 == (ushort *)0x0) {
            puVar16 = (ushort *)0x0;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          uVar7 = 0;
          do {
            puVar16 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              uVar7 = extraout_ECX_04;
              uVar9 = extraout_EDX_04;
LAB_1000f946:
              DAT_10014b50 = (uint)puVar16[1];
              DAT_10014b58 = (ushort *)(uint)puVar16[2];
              _DAT_10014b5c = (uint)puVar16[3];
              _DAT_10014b74 = (uint)puVar16[4];
              _DAT_10014b78 = (uint)puVar16[5];
              DAT_10014b60 = (uint)puVar16[8];
              puVar19 = *(ushort **)(puVar16 + 6);
              DAT_10014b90 = puVar16 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_1000f946;
              in_stack_ffffffe4 = puVar8;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 1000f993;
                       Original PUSH immediate return address at 1000f92c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(uVar7,uVar9);
              uVar7 = extraout_ECX_03;
              uVar9 = extraout_EDX_03;
              puVar19 = puVar16;
            }
            in_stack_ffffffe4 = puVar8;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 - uVar9);
        DAT_10014b58 = DAT_10014b64;
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar16 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x1000f9b0:
override_jmp_1000e9cd_case_6:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        puVar15 = (uint *)((int)DAT_10014cf4 + 0xfU >> 4);
        puVar13 = (uint *)((uint)DAT_10014cf0 >> 4);
        if (puVar13 != puVar15) {
          puVar13 = (uint *)((int)puVar13 + (int)_DAT_10014cf8);
          puVar15 = (uint *)((int)puVar15 + (int)_DAT_10014cf8);
          do {
            *(undefined1 *)puVar13 = 1;
            puVar13 = (uint *)((int)puVar13 + 1);
          } while (puVar13 != puVar15);
          puVar15 = (uint *)((int)puVar15 - (int)_DAT_10014cf8);
        }
        DAT_10014cf0 = (ushort *)((int)puVar15 << 4);
      }
    case 0x1000fa00:
override_jmp_1000e9cd_case_7:
      do {
        while( true ) {
          uVar22 = (*DAT_10015110)();
          DAT_10014b68 = puVar25;
          _DAT_10014b6c = puVar27;
          uVar9 = (*(code *)(&PTR_FUN_10014d00)[uVar22 & 0xff])();
          *(uint *)puVar19 =
               CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 8 & 0xff) * 2),
                        *(undefined2 *)((int)&DAT_10015170 + (uVar9 & 0xff) * 2));
          *(uint *)(puVar19 + 2) =
               CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 0x18) * 2),
                        *(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 0x10 & 0xff) * 2));
          puVar26 = (undefined4 *)((int)puVar19 + DAT_10014b50);
          uVar9 = (uint)puVar13 >> 0x18;
          *puVar26 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)puVar13 >> 8 & 0xff) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + ((uint)puVar13 & 0xff) * 2));
          puVar26[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + uVar9 * 2),
                                *(undefined2 *)
                                 ((int)&DAT_10015170 + ((uint)puVar13 >> 0x10 & 0xff) * 2));
          puVar25 = DAT_10014b68;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          in_stack_ffffffe4 = (ushort *)0x1000fada;
          uVar30 = (*(code *)(&PTR_FUN_10014d00)[uVar22 >> 8 & 0xff])();
          uVar7 = (undefined4)((ulonglong)uVar30 >> 0x20);
          uVar22 = (uint)uVar30;
          *puVar26 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 8 & 0xff) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar22 & 0xff) * 2));
          puVar26[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x18) * 2),
                                *(undefined2 *)((int)&DAT_10015170 + (uVar22 >> 0x10 & 0xff) * 2));
          puVar27 = _DAT_10014b6c;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          puVar13 = (uint *)0x0;
          *puVar26 = CONCAT22((undefined2)DAT_10015170,
                              *(undefined2 *)((int)&DAT_10015170 + uVar9 * 2));
          puVar16 = (ushort *)0x0;
          puVar8 = (ushort *)CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
          puVar26[1] = puVar8;
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b5c);
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 + -1);
          in_MM0 = extraout_MM0_01;
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
          if (DAT_10014b54 == (ushort *)0x0) {
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            puVar18 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              puVar16 = extraout_ECX_06;
              uVar7 = extraout_EDX_06;
LAB_1000fc16:
              DAT_10014b50 = (uint)puVar18[1];
              DAT_10014b58 = (ushort *)(uint)puVar18[2];
              _DAT_10014b5c = (uint)puVar18[3];
              _DAT_10014b74 = (uint)puVar18[4];
              _DAT_10014b78 = (uint)puVar18[5];
              DAT_10014b60 = (uint)puVar18[8];
              puVar19 = *(ushort **)(puVar18 + 6);
              DAT_10014b90 = puVar18 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_1000fc16;
              in_stack_ffffffe4 = puVar8;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 1000fc63;
                       Original PUSH immediate return address at 1000fbfc followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,uVar7);
              puVar16 = extraout_ECX_05;
              uVar7 = extraout_EDX_05;
              puVar19 = puVar18;
            }
            in_stack_ffffffe4 = puVar8;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar8 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x1000fc80:
override_jmp_1000e9cd_case_8:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        uVar9 = (int)DAT_10014cf4 + 0xfU >> 4;
        if ((uint)DAT_10014cf0 >> 4 != uVar9) {
          pbVar24 = _DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4);
          pbVar17 = _DAT_10014cf8 + uVar9;
          do {
            *pbVar24 = 1;
            pbVar24 = pbVar24 + 1;
          } while (pbVar24 != pbVar17);
          uVar9 = (int)pbVar17 - (int)_DAT_10014cf8;
        }
        DAT_10014cf0 = (ushort *)(uVar9 << 4);
      }
    case 0x1000fcd0:
override_jmp_1000e9cd_case_9:
      do {
        while( true ) {
          uVar9 = (*DAT_10015100)();
          *(uint *)puVar19 =
               CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 8 & 0xff) * 2),
                        *(undefined2 *)((int)&DAT_10015170 + (uVar9 & 0xff) * 2));
          *(uint *)(puVar19 + 2) =
               CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 0x18) * 2),
                        *(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 0x10 & 0xff) * 2));
          puVar26 = (undefined4 *)((int)puVar19 + DAT_10014b50);
          uVar9 = (*DAT_10015100)();
          *puVar26 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 8 & 0xff) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar9 & 0xff) * 2));
          puVar26[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 0x18) * 2),
                                *(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 0x10 & 0xff) * 2));
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          uVar9 = (*DAT_10015100)();
          *puVar26 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 8 & 0xff) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar9 & 0xff) * 2));
          puVar26[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 0x18) * 2),
                                *(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 0x10 & 0xff) * 2));
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          in_stack_ffffffe4 = (ushort *)0x1000fdc9;
          uVar30 = (*DAT_10015100)();
          uVar7 = (undefined4)((ulonglong)uVar30 >> 0x20);
          uVar9 = (uint)uVar30;
          puVar8 = (ushort *)(uVar9 >> 0x18);
          *puVar26 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar9 >> 8 & 0xff) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar9 & 0xff) * 2));
          puVar16 = (ushort *)(uVar9 >> 0x10 & 0xff);
          puVar26[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)puVar8 * 2),
                                *(undefined2 *)((int)&DAT_10015170 + (int)puVar16 * 2));
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b5c);
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 + -1);
          in_MM0 = extraout_MM0_02;
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
          if (DAT_10014b54 == (ushort *)0x0) {
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            puVar18 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              puVar16 = extraout_ECX_08;
              uVar7 = extraout_EDX_08;
LAB_1000fea6:
              DAT_10014b50 = (uint)puVar18[1];
              DAT_10014b58 = (ushort *)(uint)puVar18[2];
              _DAT_10014b5c = (uint)puVar18[3];
              _DAT_10014b74 = (uint)puVar18[4];
              _DAT_10014b78 = (uint)puVar18[5];
              DAT_10014b60 = (uint)puVar18[8];
              puVar19 = *(ushort **)(puVar18 + 6);
              DAT_10014b90 = puVar18 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_1000fea6;
              in_stack_ffffffe4 = puVar8;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 1000fef3;
                       Original PUSH immediate return address at 1000fe8c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,uVar7);
              puVar16 = extraout_ECX_07;
              uVar7 = extraout_EDX_07;
              puVar19 = puVar18;
            }
            in_stack_ffffffe4 = puVar8;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar8 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x1000ff10:
override_jmp_1000e9cd_case_10:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      puVar8 = DAT_10014cf0;
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        puVar16 = (ushort *)((uint)DAT_10014cf4 >> 4);
        puVar8 = (ushort *)((uint)DAT_10014cf0 >> 4);
        if (puVar8 < puVar16) {
          puVar8 = (ushort *)((int)puVar8 + (int)_DAT_10014cf8);
          puVar16 = (ushort *)((int)puVar16 + (int)_DAT_10014cf8);
          do {
            *(undefined1 *)puVar8 = 0;
            puVar8 = (ushort *)((int)puVar8 + 1);
          } while (puVar8 != puVar16);
          puVar16 = (ushort *)((int)puVar16 - (int)_DAT_10014cf8);
        }
        DAT_10014cf0 = (ushort *)((int)puVar16 << 4);
      }
    case 0x1000ff54:
override_jmp_1000e9cd_case_11:
      do {
        while( true ) {
          puVar16 = DAT_10014b58;
          if (puVar18 < DAT_10014b58) {
            puVar16 = puVar18;
          }
          puVar19 = puVar19 + (int)puVar16 * 4;
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 - (int)puVar16);
          if (DAT_10014b58 == (ushort *)0x0) break;
          puVar18 = (ushort *)((int)puVar18 - (int)puVar16);
          if (puVar18 == (ushort *)0x0) {
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            puVar3 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              puVar16 = extraout_ECX_10;
              puVar18 = extraout_EDX_10;
LAB_1000fff6:
              DAT_10014b50 = (uint)puVar3[1];
              DAT_10014b58 = (ushort *)(uint)puVar3[2];
              _DAT_10014b5c = (uint)puVar3[3];
              _DAT_10014b74 = (uint)puVar3[4];
              _DAT_10014b78 = (uint)puVar3[5];
              DAT_10014b60 = (uint)puVar3[8];
              puVar19 = *(ushort **)(puVar3 + 6);
              DAT_10014b90 = puVar3 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_1000fff6;
              in_stack_ffffffe4 = puVar8;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 10010043;
                       Original PUSH immediate return address at 1000ffdc followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,puVar18);
              puVar16 = extraout_ECX_09;
              puVar18 = extraout_EDX_09;
              puVar19 = puVar3;
            }
            in_stack_ffffffe4 = puVar8;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        puVar18 = (ushort *)((int)puVar18 - (int)puVar16);
        puVar8 = DAT_10014b64;
      } while (puVar18 != (ushort *)0x0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x10010060:
override_jmp_1000e9cd_case_12:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        uVar9 = (int)DAT_10014cf4 + 0xfU >> 4;
        if ((uint)DAT_10014cf0 >> 4 != uVar9) {
          pbVar24 = _DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4);
          pbVar17 = _DAT_10014cf8 + uVar9;
          do {
            *pbVar24 = 1;
            pbVar24 = pbVar24 + 1;
          } while (pbVar24 != pbVar17);
          uVar9 = (int)pbVar17 - (int)_DAT_10014cf8;
        }
        DAT_10014cf0 = (ushort *)(uVar9 << 4);
      }
    case 0x100100b0:
smacker_internal_entry_100100b0:
      uVar11 = *(undefined2 *)((int)&DAT_10015170 + ((uint)puVar8 >> 8 & 0xff) * 2);
      puVar8 = (ushort *)CONCAT22(uVar11,uVar11);
      do {
        while( true ) {
          puVar16 = DAT_10014b58;
          if (DAT_10014b54 < DAT_10014b58) {
            puVar16 = DAT_10014b54;
          }
          iVar23 = DAT_10014b50 + (int)puVar16 * -8;
          iVar20 = (int)puVar16 * 2;
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *(ushort **)puVar19 = puVar8;
            puVar19 = puVar19 + 2;
          }
          puVar26 = (undefined4 *)((int)puVar19 + iVar23);
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar23);
          for (iVar14 = iVar20; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar23);
          for (; iVar20 != 0; iVar20 = iVar20 + -1) {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b74);
          uVar9 = (uint)puVar16 & 0x7fffffff;
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 - uVar9);
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 - uVar9);
          if (DAT_10014b54 == (ushort *)0x0) {
            puVar16 = (ushort *)0x0;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          uVar7 = 0;
          do {
            puVar16 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              uVar7 = extraout_ECX_12;
              uVar9 = extraout_EDX_12;
LAB_100101a6:
              DAT_10014b50 = (uint)puVar16[1];
              DAT_10014b58 = (ushort *)(uint)puVar16[2];
              _DAT_10014b5c = (uint)puVar16[3];
              _DAT_10014b74 = (uint)puVar16[4];
              _DAT_10014b78 = (uint)puVar16[5];
              DAT_10014b60 = (uint)puVar16[8];
              puVar19 = *(ushort **)(puVar16 + 6);
              DAT_10014b90 = puVar16 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_100101a6;
              in_stack_ffffffe4 = puVar8;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 100101f3;
                       Original PUSH immediate return address at 1001018c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(uVar7,uVar9);
              uVar7 = extraout_ECX_11;
              uVar9 = extraout_EDX_11;
              puVar19 = puVar16;
            }
            in_stack_ffffffe4 = puVar8;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 - uVar9);
        DAT_10014b58 = DAT_10014b64;
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar16 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x10010210:
override_jmp_1000e9cd_case_14:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        puVar15 = (uint *)((int)DAT_10014cf4 + 0xfU >> 4);
        puVar13 = (uint *)((uint)DAT_10014cf0 >> 4);
        if (puVar13 != puVar15) {
          puVar13 = (uint *)((int)puVar13 + (int)_DAT_10014cf8);
          puVar15 = (uint *)((int)puVar15 + (int)_DAT_10014cf8);
          do {
            *(undefined1 *)puVar13 = 1;
            puVar13 = (uint *)((int)puVar13 + 1);
          } while (puVar13 != puVar15);
          puVar15 = (uint *)((int)puVar15 - (int)_DAT_10014cf8);
        }
        DAT_10014cf0 = (ushort *)((int)puVar15 << 4);
      }
    case 0x10010260:
override_jmp_1000e9cd_case_15:
      do {
        while( true ) {
          uVar9 = (*DAT_10015110)();
          uVar7 = (*(code *)(&PTR_FUN_10014d00)[uVar9 & 0xff])();
          *(undefined4 *)puVar19 = uVar7;
          puVar26 = (undefined4 *)((int)puVar19 + DAT_10014b50);
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = puVar13;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = puVar13;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          in_stack_ffffffe4 = (ushort *)0x100102ac;
          uVar30 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
          puVar8 = (ushort *)uVar30;
          *puVar26 = puVar8;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = puVar8;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = puVar13;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = puVar13;
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b5c);
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 + -1);
          in_MM0 = extraout_MM0_03;
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
          if (DAT_10014b54 == (ushort *)0x0) {
            puVar16 = extraout_ECX_13;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        puVar16 = extraout_ECX_13;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            puVar8 = DAT_10014b90;
            in_stack_ffffffe4 = (ushort *)uVar30;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              uVar30 = CONCAT44(extraout_EDX_14,in_stack_ffffffe4);
              puVar16 = extraout_ECX_15;
LAB_10010366:
              DAT_10014b50 = (uint)puVar8[1];
              DAT_10014b58 = (ushort *)(uint)puVar8[2];
              _DAT_10014b5c = (uint)puVar8[3];
              _DAT_10014b74 = (uint)puVar8[4];
              _DAT_10014b78 = (uint)puVar8[5];
              DAT_10014b60 = (uint)puVar8[8];
              puVar19 = *(ushort **)(puVar8 + 6);
              DAT_10014b90 = puVar8 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_10010366;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 100103b3;
                       Original PUSH immediate return address at 1001034c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,(int)((ulonglong)uVar30 >> 0x20));
              uVar30 = CONCAT44(extraout_EDX_13,in_stack_ffffffe4);
              puVar16 = extraout_ECX_14;
              puVar19 = puVar8;
            }
            in_stack_ffffffe4 = (ushort *)uVar30;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar8 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x100103d0:
override_jmp_1000e9cd_case_16:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        uVar9 = (int)DAT_10014cf4 + 0xfU >> 4;
        if ((uint)DAT_10014cf0 >> 4 != uVar9) {
          pbVar24 = _DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4);
          pbVar17 = _DAT_10014cf8 + uVar9;
          do {
            *pbVar24 = 1;
            pbVar24 = pbVar24 + 1;
          } while (pbVar24 != pbVar17);
          uVar9 = (int)pbVar17 - (int)_DAT_10014cf8;
        }
        DAT_10014cf0 = (ushort *)(uVar9 << 4);
      }
    case 0x10010420:
override_jmp_1000e9cd_case_17:
      do {
        while( true ) {
          uVar7 = (*DAT_10015100)();
          *(undefined4 *)puVar19 = uVar7;
          puVar26 = (undefined4 *)((int)puVar19 + DAT_10014b50);
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          uVar7 = (*DAT_10015100)();
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          uVar7 = (*DAT_10015100)();
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          in_stack_ffffffe4 = (ushort *)0x10010468;
          uVar30 = (*DAT_10015100)();
          puVar8 = (ushort *)uVar30;
          *puVar26 = puVar8;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = puVar8;
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b5c);
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 + -1);
          in_MM0 = extraout_MM0_04;
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
          if (DAT_10014b54 == (ushort *)0x0) {
            puVar16 = extraout_ECX_16;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        puVar16 = extraout_ECX_16;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            puVar8 = DAT_10014b90;
            in_stack_ffffffe4 = (ushort *)uVar30;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              uVar30 = CONCAT44(extraout_EDX_16,in_stack_ffffffe4);
              puVar16 = extraout_ECX_18;
LAB_10010506:
              DAT_10014b50 = (uint)puVar8[1];
              DAT_10014b58 = (ushort *)(uint)puVar8[2];
              _DAT_10014b5c = (uint)puVar8[3];
              _DAT_10014b74 = (uint)puVar8[4];
              _DAT_10014b78 = (uint)puVar8[5];
              DAT_10014b60 = (uint)puVar8[8];
              puVar19 = *(ushort **)(puVar8 + 6);
              DAT_10014b90 = puVar8 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_10010506;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 10010553;
                       Original PUSH immediate return address at 100104ec followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,(int)((ulonglong)uVar30 >> 0x20));
              uVar30 = CONCAT44(extraout_EDX_15,in_stack_ffffffe4);
              puVar16 = extraout_ECX_17;
              puVar19 = puVar8;
            }
            in_stack_ffffffe4 = (ushort *)uVar30;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar8 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x10010570:
override_jmp_1000e9cd_case_18:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        uVar9 = (int)DAT_10014cf4 + 0xfU >> 4;
        if ((uint)DAT_10014cf0 >> 4 != uVar9) {
          pbVar24 = _DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4);
          pbVar17 = _DAT_10014cf8 + uVar9;
          do {
            *pbVar24 = 1;
            pbVar24 = pbVar24 + 1;
          } while (pbVar24 != pbVar17);
          uVar9 = (int)pbVar17 - (int)_DAT_10014cf8;
        }
        DAT_10014cf0 = (ushort *)(uVar9 << 4);
      }
    case 0x100105c0:
smacker_internal_entry_100105c0:
      uVar11 = (undefined2)CONCAT31((int3)((uint)puVar8 >> 8),(char)((uint)puVar8 >> 8));
      puVar8 = (ushort *)CONCAT22(uVar11,uVar11);
      do {
        while( true ) {
          puVar16 = DAT_10014b58;
          if (DAT_10014b54 < DAT_10014b58) {
            puVar16 = DAT_10014b54;
          }
          iVar20 = DAT_10014b50 + (int)puVar16 * -4;
          for (puVar18 = puVar16; puVar18 != (ushort *)0x0; puVar18 = (ushort *)((int)puVar18 + -1))
          {
            *(ushort **)puVar19 = puVar8;
            puVar19 = puVar19 + 2;
          }
          puVar26 = (undefined4 *)((int)puVar19 + iVar20);
          for (puVar18 = puVar16; puVar18 != (ushort *)0x0; puVar18 = (ushort *)((int)puVar18 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar20);
          for (puVar19 = puVar16; puVar19 != (ushort *)0x0; puVar19 = (ushort *)((int)puVar19 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar20);
          for (puVar19 = puVar16; puVar19 != (ushort *)0x0; puVar19 = (ushort *)((int)puVar19 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar20);
          for (puVar19 = puVar16; puVar19 != (ushort *)0x0; puVar19 = (ushort *)((int)puVar19 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar20);
          for (puVar19 = puVar16; puVar19 != (ushort *)0x0; puVar19 = (ushort *)((int)puVar19 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar20);
          for (puVar19 = puVar16; puVar19 != (ushort *)0x0; puVar19 = (ushort *)((int)puVar19 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar20);
          for (puVar19 = puVar16; puVar19 != (ushort *)0x0; puVar19 = (ushort *)((int)puVar19 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b74);
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 - (int)puVar16);
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 - (int)puVar16);
          if (DAT_10014b54 == (ushort *)0x0) {
            puVar16 = (ushort *)0x0;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          uVar7 = 0;
          do {
            puVar18 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              uVar7 = extraout_ECX_20;
              puVar16 = extraout_EDX_18;
LAB_100106b6:
              DAT_10014b50 = (uint)puVar18[1];
              DAT_10014b58 = (ushort *)(uint)puVar18[2];
              _DAT_10014b5c = (uint)puVar18[3];
              _DAT_10014b74 = (uint)puVar18[4];
              _DAT_10014b78 = (uint)puVar18[5];
              DAT_10014b60 = (uint)puVar18[8];
              puVar19 = *(ushort **)(puVar18 + 6);
              DAT_10014b90 = puVar18 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_100106b6;
              in_stack_ffffffe4 = puVar8;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 10010703;
                       Original PUSH immediate return address at 1001069c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(uVar7,puVar16);
              uVar7 = extraout_ECX_19;
              puVar16 = extraout_EDX_17;
              puVar19 = puVar18;
            }
            in_stack_ffffffe4 = puVar8;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 - (int)puVar16);
        DAT_10014b58 = DAT_10014b64;
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar16 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x100114b0:
override_jmp_1000e9cd_case_20:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        puVar15 = (uint *)((int)DAT_10014cf4 + 0xfU >> 4);
        puVar13 = (uint *)((uint)DAT_10014cf0 >> 4);
        if (puVar13 != puVar15) {
          puVar13 = (uint *)((int)puVar13 + (int)_DAT_10014cf8);
          puVar15 = (uint *)((int)puVar15 + (int)_DAT_10014cf8);
          do {
            *(undefined1 *)puVar13 = 1;
            puVar13 = (uint *)((int)puVar13 + 1);
          } while (puVar13 != puVar15);
          puVar15 = (uint *)((int)puVar15 - (int)_DAT_10014cf8);
        }
        DAT_10014cf0 = (ushort *)((int)puVar15 << 4);
      }
    case 0x10011500:
override_jmp_1000e9cd_case_21:
      do {
        while( true ) {
          uVar9 = (*DAT_10015110)();
          uVar7 = (*(code *)(&PTR_FUN_10014d00)[uVar9 & 0xff])();
          *(undefined4 *)puVar19 = uVar7;
          puVar26 = (undefined4 *)((int)puVar19 + DAT_10014b50);
          *puVar26 = puVar13;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          in_stack_ffffffe4 = (ushort *)0x1001153c;
          uVar30 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH_00])();
          puVar8 = (ushort *)uVar30;
          *puVar26 = puVar8;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          *puVar26 = puVar13;
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b5c);
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 + -1);
          in_MM0 = extraout_MM0_05;
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
          if (DAT_10014b54 == (ushort *)0x0) {
            puVar16 = extraout_ECX_21;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        puVar16 = extraout_ECX_21;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            puVar8 = DAT_10014b90;
            in_stack_ffffffe4 = (ushort *)uVar30;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              uVar30 = CONCAT44(extraout_EDX_20,in_stack_ffffffe4);
              puVar16 = extraout_ECX_23;
LAB_100115e6:
              DAT_10014b50 = (uint)puVar8[1];
              DAT_10014b58 = (ushort *)(uint)puVar8[2];
              _DAT_10014b5c = (uint)puVar8[3];
              _DAT_10014b74 = (uint)puVar8[4];
              _DAT_10014b78 = (uint)puVar8[5];
              DAT_10014b60 = (uint)puVar8[8];
              puVar19 = *(ushort **)(puVar8 + 6);
              DAT_10014b90 = puVar8 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_100115e6;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 10011633;
                       Original PUSH immediate return address at 100115cc followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,(int)((ulonglong)uVar30 >> 0x20));
              uVar30 = CONCAT44(extraout_EDX_19,in_stack_ffffffe4);
              puVar16 = extraout_ECX_22;
              puVar19 = puVar8;
            }
            in_stack_ffffffe4 = (ushort *)uVar30;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar8 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x10011650:
override_jmp_1000e9cd_case_22:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        uVar9 = (int)DAT_10014cf4 + 0xfU >> 4;
        if ((uint)DAT_10014cf0 >> 4 != uVar9) {
          pbVar24 = _DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4);
          pbVar17 = _DAT_10014cf8 + uVar9;
          do {
            *pbVar24 = 1;
            pbVar24 = pbVar24 + 1;
          } while (pbVar24 != pbVar17);
          uVar9 = (int)pbVar17 - (int)_DAT_10014cf8;
        }
        DAT_10014cf0 = (ushort *)(uVar9 << 4);
      }
    case 0x100116a0:
override_jmp_1000e9cd_case_23:
      do {
        while( true ) {
          uVar7 = (*DAT_10015100)();
          *(undefined4 *)puVar19 = uVar7;
          puVar26 = (undefined4 *)((int)puVar19 + DAT_10014b50);
          uVar7 = (*DAT_10015100)();
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          uVar7 = (*DAT_10015100)();
          *puVar26 = uVar7;
          puVar26 = (undefined4 *)((int)puVar26 + DAT_10014b50);
          in_stack_ffffffe4 = (ushort *)0x100116d0;
          uVar30 = (*DAT_10015100)();
          puVar8 = (ushort *)uVar30;
          *puVar26 = puVar8;
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b5c);
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 + -1);
          in_MM0 = extraout_MM0_06;
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
          if (DAT_10014b54 == (ushort *)0x0) {
            puVar16 = extraout_ECX_24;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        puVar16 = extraout_ECX_24;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            puVar8 = DAT_10014b90;
            in_stack_ffffffe4 = (ushort *)uVar30;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              uVar30 = CONCAT44(extraout_EDX_22,in_stack_ffffffe4);
              puVar16 = extraout_ECX_26;
LAB_10011766:
              DAT_10014b50 = (uint)puVar8[1];
              DAT_10014b58 = (ushort *)(uint)puVar8[2];
              _DAT_10014b5c = (uint)puVar8[3];
              _DAT_10014b74 = (uint)puVar8[4];
              _DAT_10014b78 = (uint)puVar8[5];
              DAT_10014b60 = (uint)puVar8[8];
              puVar19 = *(ushort **)(puVar8 + 6);
              DAT_10014b90 = puVar8 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_10011766;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 100117b3;
                       Original PUSH immediate return address at 1001174c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,(int)((ulonglong)uVar30 >> 0x20));
              uVar30 = CONCAT44(extraout_EDX_21,in_stack_ffffffe4);
              puVar16 = extraout_ECX_25;
              puVar19 = puVar8;
            }
            in_stack_ffffffe4 = (ushort *)uVar30;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 + -1);
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar8 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x100117d0:
override_jmp_1000e9cd_case_24:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      puVar8 = DAT_10014cf0;
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        puVar16 = (ushort *)((uint)DAT_10014cf4 >> 4);
        puVar8 = (ushort *)((uint)DAT_10014cf0 >> 4);
        if (puVar8 < puVar16) {
          puVar8 = (ushort *)((int)puVar8 + (int)_DAT_10014cf8);
          puVar16 = (ushort *)((int)puVar16 + (int)_DAT_10014cf8);
          do {
            *(undefined1 *)puVar8 = 0;
            puVar8 = (ushort *)((int)puVar8 + 1);
          } while (puVar8 != puVar16);
          puVar16 = (ushort *)((int)puVar16 - (int)_DAT_10014cf8);
        }
        DAT_10014cf0 = (ushort *)((int)puVar16 << 4);
      }
    case 0x10011814:
override_jmp_1000e9cd_case_25:
      do {
        while( true ) {
          puVar16 = DAT_10014b58;
          if (puVar18 < DAT_10014b58) {
            puVar16 = puVar18;
          }
          puVar19 = puVar19 + (int)puVar16 * 2;
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 - (int)puVar16);
          if (DAT_10014b58 == (ushort *)0x0) break;
          puVar18 = (ushort *)((int)puVar18 - (int)puVar16);
          if (puVar18 == (ushort *)0x0) {
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          do {
            puVar3 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              puVar16 = extraout_ECX_28;
              puVar18 = extraout_EDX_24;
LAB_100118b6:
              DAT_10014b50 = (uint)puVar3[1];
              DAT_10014b58 = (ushort *)(uint)puVar3[2];
              _DAT_10014b5c = (uint)puVar3[3];
              _DAT_10014b74 = (uint)puVar3[4];
              _DAT_10014b78 = (uint)puVar3[5];
              DAT_10014b60 = (uint)puVar3[8];
              puVar19 = *(ushort **)(puVar3 + 6);
              DAT_10014b90 = puVar3 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_100118b6;
              in_stack_ffffffe4 = puVar8;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 10011903;
                       Original PUSH immediate return address at 1001189c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(puVar16,puVar18);
              puVar16 = extraout_ECX_27;
              puVar18 = extraout_EDX_23;
              puVar19 = puVar3;
            }
            in_stack_ffffffe4 = puVar8;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b58 = DAT_10014b64;
        puVar18 = (ushort *)((int)puVar18 - (int)puVar16);
        puVar8 = DAT_10014b64;
      } while (puVar18 != (ushort *)0x0);
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
      break;
    case 0x10011920:
override_jmp_1000e9cd_case_26:
      DAT_10014cf4 = (ushort *)((int)DAT_10014cf4 + (int)puVar18);
      DAT_10014b54 = puVar18;
      if (DAT_10014cf0 <= DAT_10014cf4) {
        uVar9 = (int)DAT_10014cf4 + 0xfU >> 4;
        if ((uint)DAT_10014cf0 >> 4 != uVar9) {
          pbVar24 = _DAT_10014cf8 + ((uint)DAT_10014cf0 >> 4);
          pbVar17 = _DAT_10014cf8 + uVar9;
          do {
            *pbVar24 = 1;
            pbVar24 = pbVar24 + 1;
          } while (pbVar24 != pbVar17);
          uVar9 = (int)pbVar17 - (int)_DAT_10014cf8;
        }
        DAT_10014cf0 = (ushort *)(uVar9 << 4);
      }
    case 0x10011970:
override_jmp_1000e9cd_case_27:
      uVar11 = (undefined2)CONCAT31((int3)((uint)puVar8 >> 8),(char)((uint)puVar8 >> 8));
      puVar8 = (ushort *)CONCAT22(uVar11,uVar11);
      do {
        while( true ) {
          puVar16 = DAT_10014b58;
          if (DAT_10014b54 < DAT_10014b58) {
            puVar16 = DAT_10014b54;
          }
          iVar20 = DAT_10014b50 + (int)puVar16 * -4;
          for (puVar18 = puVar16; puVar18 != (ushort *)0x0; puVar18 = (ushort *)((int)puVar18 + -1))
          {
            *(ushort **)puVar19 = puVar8;
            puVar19 = puVar19 + 2;
          }
          puVar26 = (undefined4 *)((int)puVar19 + iVar20);
          for (puVar18 = puVar16; puVar18 != (ushort *)0x0; puVar18 = (ushort *)((int)puVar18 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar20);
          for (puVar19 = puVar16; puVar19 != (ushort *)0x0; puVar19 = (ushort *)((int)puVar19 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined4 *)((int)puVar26 + iVar20);
          for (puVar19 = puVar16; puVar19 != (ushort *)0x0; puVar19 = (ushort *)((int)puVar19 + -1))
          {
            *puVar26 = puVar8;
            puVar26 = puVar26 + 1;
          }
          puVar19 = (ushort *)((int)puVar26 - _DAT_10014b74);
          DAT_10014b58 = (ushort *)((int)DAT_10014b58 - (int)puVar16);
          if (DAT_10014b58 == (ushort *)0x0) break;
          DAT_10014b54 = (ushort *)((int)DAT_10014b54 - (int)puVar16);
          if (DAT_10014b54 == (ushort *)0x0) {
            puVar16 = (ushort *)0x0;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
            switch(_DAT_10015120) {
            case 0x1000e8e0:
              goto override_jmp_1000f41a_case_0;
            }
            goto override_jmp_1000f41a_case_1;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) {
          if ((_DAT_10014b9c & 1) == 0) goto LAB_10011ef0;
          uVar7 = 0;
          do {
            puVar18 = DAT_10014b90;
            uVar1 = *DAT_10014b90;
            if (uVar1 < 0xfffd) {
              in_MM0 = (*DAT_10014b8c)();
              uVar7 = extraout_ECX_30;
              puVar16 = extraout_EDX_26;
LAB_10011a46:
              DAT_10014b50 = (uint)puVar18[1];
              DAT_10014b58 = (ushort *)(uint)puVar18[2];
              _DAT_10014b5c = (uint)puVar18[3];
              _DAT_10014b74 = (uint)puVar18[4];
              _DAT_10014b78 = (uint)puVar18[5];
              DAT_10014b60 = (uint)puVar18[8];
              puVar19 = *(ushort **)(puVar18 + 6);
              DAT_10014b90 = puVar18 + 9;
              DAT_10014b64 = DAT_10014b58;
            }
            else {
              if (uVar1 == 0xfffe) goto LAB_10011a46;
              in_stack_ffffffe4 = puVar8;
              if (uVar1 == 0xffff) goto LAB_10011ef0;
                    /* Original manual call: preceding PUSH supplies return address 10011a93;
                       Original PUSH immediate return address at 10011a2c followed immediately by
                       JMP helper; native bytes retained in decoder-flow.json. */
              in_MM0 = FUN_1000e7b0(uVar7,puVar16);
              uVar7 = extraout_ECX_29;
              puVar16 = extraout_EDX_25;
              puVar19 = puVar18;
            }
            in_stack_ffffffe4 = puVar8;
          } while (DAT_10014b60 == 0);
        }
        else {
          puVar19 = (ushort *)((int)puVar19 + _DAT_10014b78);
        }
        DAT_10014b54 = (ushort *)((int)DAT_10014b54 - (int)puVar16);
        DAT_10014b58 = DAT_10014b64;
      } while (DAT_10014b54 != (ushort *)0x0);
      puVar16 = DAT_10014b64;
                    /* WARNING: Switch is manually overridden */
                    /* Exact executable destinations recovered from original dispatch cells /
                       continuation assignments: All original mode/continuation writes are retained
                       in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is
                       masked to two bits. */
      switch(_DAT_10015120) {
      case 0x1000ed40:
        goto override_jmp_1000f41a_case_1;
      }
    }
  } while( true );
}



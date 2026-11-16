
/* ==== FUN_58887890 @ 58887890 ==== 
 * signature: undefined4 __stdcall FUN_58887890(void)
 * body: 58887890-58888806
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58887890(void)

{
  short sVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  undefined4 uVar12;
  int *local_4c;
  int *local_48;
  int *local_44;
  int iStack_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar7 = 0;
  DAT_5889e8a0 = 0;
  DAT_5889e8c0 = 0;
  DAT_5889e8e0 = (undefined *)0xffffffff;
  DAT_5889e8c4 = (short *)&DAT_5889c570;
  DAT_5889e8c8 = &DAT_5889c960;
  _DAT_5889c570 = 0;
LAB_588878cc:
  iVar6 = (int)(short)(&DAT_58897670)[iVar7];
  if (iVar6 == 0) {
    if (((int)DAT_5889e8e0 < 0) && (DAT_5889e8e0 = FUN_58887040(), (int)DAT_5889e8e0 < 0)) {
      DAT_5889e8e0 = (undefined *)0x0;
    }
    if (((((short)(&DAT_588977c0)[iVar7] != 0) &&
         (puVar2 = DAT_5889e8e0 + (short)(&DAT_588977c0)[iVar7], -1 < (int)puVar2)) &&
        ((int)puVar2 < 0x17f)) &&
       ((undefined *)(int)*(short *)(&DAT_58897d08 + (int)puVar2 * 2) == DAT_5889e8e0)) {
      if ((short *)0x5889c955 < DAT_5889e8c4) goto LAB_588887ed;
      DAT_5889e8c4 = DAT_5889e8c4 + 1;
      iVar7 = (int)*(short *)(&DAT_58897a08 + (int)puVar2 * 2);
      *DAT_5889e8c4 = *(short *)(&DAT_58897a08 + (int)puVar2 * 2);
      piVar5 = DAT_5889e8c8;
      DAT_5889e8c8 = DAT_5889e8c8 + 4;
      *DAT_5889e8c8 = DAT_5889e8d0;
      piVar5[5] = DAT_5889e8d4;
      piVar5[6] = _DAT_5889e8d8;
      piVar5[7] = DAT_5889e8dc;
      DAT_5889e8e0 = (undefined *)0xffffffff;
      if (0 < DAT_5889e8c0) {
        DAT_5889e8c0 = DAT_5889e8c0 + -1;
      }
      goto LAB_588878cc;
    }
    if ((((short)(&DAT_588978b8)[iVar7] == 0) ||
        (puVar2 = DAT_5889e8e0 + (short)(&DAT_588978b8)[iVar7], (int)puVar2 < 0)) ||
       ((0x17e < (int)puVar2 ||
        ((undefined *)(int)*(short *)(&DAT_58897d08 + (int)puVar2 * 2) != DAT_5889e8e0)))) {
      if (DAT_5889e8c0 == 0) {
        FUN_58887840();
        DAT_5889e8a0 = DAT_5889e8a0 + 1;
      }
      if (DAT_5889e8c0 < 3) {
        DAT_5889e8c0 = 3;
        while ((((short)(&DAT_588977c0)[*DAT_5889e8c4] == 0 ||
                (iVar6 = (short)(&DAT_588977c0)[*DAT_5889e8c4] + 0x100, iVar6 < 0)) ||
               ((0x17e < iVar6 || (*(short *)(&DAT_58897d08 + iVar6 * 2) != 0x100))))) {
          if (DAT_5889e8c4 < (short *)0x5889c571) {
            DAT_5889e8c0 = 3;
            return 1;
          }
          DAT_5889e8c4 = DAT_5889e8c4 + -1;
          DAT_5889e8c8 = DAT_5889e8c8 + -4;
        }
        if (&DAT_5889c956 <= DAT_5889e8c4) goto LAB_588887ed;
        DAT_5889e8c4 = DAT_5889e8c4 + 1;
        iVar7 = (int)*(short *)(&DAT_58897a08 + iVar6 * 2);
        *DAT_5889e8c4 = *(short *)(&DAT_58897a08 + iVar6 * 2);
        piVar5 = DAT_5889e8c8;
        DAT_5889e8c8 = DAT_5889e8c8 + 4;
        *DAT_5889e8c8 = DAT_5889e8d0;
        piVar5[5] = DAT_5889e8d4;
        piVar5[6] = _DAT_5889e8d8;
        piVar5[7] = DAT_5889e8dc;
      }
      else {
        if (DAT_5889e8e0 == (undefined *)0x0) {
          return 1;
        }
        DAT_5889e8e0 = (undefined *)0xffffffff;
      }
      goto LAB_588878cc;
    }
    iVar6 = (int)*(short *)(&DAT_58897a08 + (int)puVar2 * 2);
  }
  local_2c = (int)*(short *)(&DAT_588975c8 + iVar6 * 2);
  local_28 = local_2c * 0x10;
  DAT_5889e8b0 = (int *)DAT_5889e8c8[local_2c * -4 + 4];
  DAT_5889e8b4 = DAT_5889e8c8[local_2c * -4 + 5];
  DAT_5889e8b8 = DAT_5889e8c8[local_2c * -4 + 6];
  DAT_5889e8bc = DAT_5889e8c8[local_2c * -4 + 7];
  switch(iVar6) {
  case 5:
    FUN_58883eb0((LPCSTR)DAT_5889e8c8[-0x14],&local_4,&local_24);
    puVar4 = FUN_58885bf0();
    if (puVar4 == (undefined4 *)0x0) {
LAB_58887bd9:
      FUN_58887880();
    }
    else {
      iVar7 = DAT_5889e8c8[-4];
      iVar9 = local_24;
      puVar3 = FUN_58885ba0(DAT_5889e8c8 + -8);
      iStack_40 = (*(code *)puVar4[6])(puVar4,0x14,DAT_5889e8c8[-0x10],puVar3,iVar9,iVar7);
      if (iStack_40 == 0) goto LAB_58887bd9;
      piVar5 = DAT_58898088 + 0xd;
      iVar7 = FUN_58883be0(iStack_40,(int *)DAT_58898088[0xd]);
      bVar11 = &stack0x00000000 == (undefined1 *)0x5c;
      iVar9 = 0x10;
      *piVar5 = iVar7;
      pcVar8 = *(char **)(iStack_40 + 4);
      pcVar10 = &DAT_58896150;
      do {
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        bVar11 = *pcVar8 == *pcVar10;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar11);
      if (bVar11) {
        FUN_588851b0((int)DAT_58898088,iStack_40);
      }
    }
    FUN_58883c90((int *)DAT_5889e8c8[-4]);
    FUN_58885ab0(DAT_5889e8c8[-0x14]);
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    DAT_58898090 = 1;
    break;
  case 6:
    puVar3 = FUN_58885bf0();
    puVar4 = (undefined4 *)0x0;
    if (puVar3 == (undefined4 *)0x0) {
LAB_58887c57:
      FUN_58887880();
    }
    else {
      iVar7 = DAT_5889e8c8[-4];
      uVar12 = 0;
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -8);
      puVar4 = (undefined4 *)
               (*(code *)puVar3[6])(puVar3,0x16,DAT_5889e8c8[-0x10],puVar4,uVar12,iVar7);
      if (puVar4 == (undefined4 *)0x0) goto LAB_58887c57;
    }
    if ((undefined4 *)DAT_5889e8c8[-4] != (undefined4 *)0x0) {
      FUN_58883c90(*(int **)DAT_5889e8c8[-4]);
      FUN_58883b00(*(uint **)(DAT_5889e8c8[-4] + 8));
    }
    piVar5 = (int *)FUN_58883cc0();
    FUN_58883b70(puVar4,piVar5);
    FUN_58885ab0(DAT_5889e8c8[-0x14]);
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    FUN_58885ab0(DAT_5889e8c8[-4]);
    break;
  case 7:
    DAT_5889e8b0 = (int *)FUN_58883be0(*DAT_5889e8c8,(int *)0x0);
    break;
  case 8:
    DAT_5889e8b0 = (int *)FUN_58883be0(*DAT_5889e8c8,(int *)DAT_5889e8c8[-4]);
    break;
  case 9:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896060);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])(DAT_5889e8b0,0x13,0,puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) {
        FUN_58887880();
      }
    }
    break;
  case 10:
    FUN_58883eb0((LPCSTR)DAT_5889e8c8[-0x14],&local_8,&local_20);
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_58887dbc:
      FUN_58887880();
    }
    else {
      iVar7 = DAT_5889e8c8[-4];
      iVar9 = local_20;
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -8);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,0x14,DAT_5889e8c8[-0x10],puVar4,iVar9,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_58887dbc;
    }
    FUN_58883c90((int *)DAT_5889e8c8[-4]);
    FUN_58885ab0(DAT_5889e8c8[-0x14]);
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    break;
  case 0xb:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])(DAT_5889e8b0,4,0,puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) {
        FUN_58887880();
      }
    }
    break;
  case 0xc:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])(DAT_5889e8b0,5,0,puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) {
        FUN_58887880();
      }
    }
    break;
  case 0xd:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])(DAT_5889e8b0,6,0,puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) {
        FUN_58887880();
      }
    }
    break;
  case 0xe:
    FUN_58883eb0(s_BINARY_588974fc,&local_c,&local_1c);
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_58887f57:
      FUN_58887880();
    }
    else {
      iVar7 = *DAT_5889e8c8;
      iVar9 = local_1c;
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -8);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,0x18,DAT_5889e8c8[-0xc],puVar4,iVar9,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_58887f57;
    }
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    FUN_58885ab0(DAT_5889e8c8[-0xc]);
    break;
  case 0xf:
    local_4c = (int *)0x0;
    iVar7 = FUN_588859f0((int *)&local_4c,0xc);
    if (iVar7 == 0) {
      *local_4c = DAT_5889e8c8[-0xc];
      local_4c[2] = DAT_5889e8c8[-4];
      if (local_4c[2] == 0) {
        local_4c[1] = 0;
      }
      else {
        local_4c[1] = 2;
      }
    }
    DAT_5889e8b0 = local_4c;
    break;
  case 0x10:
    local_48 = (int *)0x0;
    iVar7 = FUN_588859f0((int *)&local_48,0xc);
    if (iVar7 == 0) {
      *local_48 = *DAT_5889e8c8;
      local_48[1] = 1;
      local_48[2] = 0;
    }
    DAT_5889e8b0 = local_48;
    break;
  case 0x11:
    DAT_5889e8b0 = (int *)0x0;
    break;
  case 0x12:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x13:
    DAT_5889e8b0 = (int *)FUN_58883be0(*DAT_5889e8c8,(int *)0x0);
    break;
  case 0x14:
    DAT_5889e8b0 = (int *)FUN_58883be0(*DAT_5889e8c8,(int *)DAT_5889e8c8[-4]);
    break;
  case 0x15:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x16:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x17:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x18:
    DAT_5889e8b0 = (int *)0x0;
    break;
  case 0x19:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x1a:
    DAT_5889e8b0 = FUN_58883a60();
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x1b:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-4];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x1c:
    iVar7 = FUN_588859f0((int *)&local_3c,8);
    if (iVar7 == 0) {
      *local_3c = DAT_5889e8c8[-8];
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -4);
      local_3c[1] = (int)puVar4;
    }
    DAT_5889e8b0 = local_3c;
    break;
  case 0x1d:
    FUN_58883eb0((LPCSTR)DAT_5889e8c8[-0xc],&local_18,&local_30);
    piVar5 = FUN_58881000(local_18,local_30,(ushort)*(undefined4 *)DAT_5889e8c8[-4],
                          ((undefined4 *)DAT_5889e8c8[-4])[2],0);
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_588881cb:
      FUN_58887880();
    }
    else {
      iVar7 = local_30;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,0x12,DAT_5889e8c8[-8],puVar4,iVar7,piVar5);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_588881cb;
    }
    FUN_58885ab0(DAT_5889e8c8[-0x10]);
    FUN_58885ab0(DAT_5889e8c8[-0xc]);
    FUN_58885ab0(DAT_5889e8c8[-8]);
    FUN_58883a00((uint *)DAT_5889e8c8[-4]);
    break;
  case 0x1e:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x1f:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x20:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x21:
    DAT_5889e8b0 = FUN_58883960();
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x22:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-4];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x23:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-4];
    break;
  case 0x24:
    iVar7 = FUN_588859f0((int *)&local_38,8);
    if (iVar7 == 0) {
      *local_38 = 0;
      local_38[1] = *DAT_5889e8c8;
    }
    DAT_5889e8b0 = local_38;
    break;
  case 0x25:
    iVar7 = FUN_588859f0((int *)&local_34,8);
    if (iVar7 == 0) {
      local_34[1] = 0;
      *local_34 = *DAT_5889e8c8;
    }
    DAT_5889e8b0 = local_34;
    break;
  case 0x26:
    FUN_58883eb0((LPCSTR)DAT_5889e8c8[-8],&local_10,&local_14);
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_58888364:
      FUN_58887880();
    }
    else {
      uVar12 = 0;
      iVar7 = local_14;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,local_10,DAT_5889e8c8[-4],puVar4,iVar7,uVar12);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_58888364;
    }
    FUN_58885ab0(DAT_5889e8c8[-8]);
    FUN_58885ab0(DAT_5889e8c8[-4]);
    break;
  case 0x27:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x28:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x29:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2a:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2b:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2c:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2d:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2e:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x2f:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x30:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x31:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x32:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x33:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x34:
    iVar7 = FUN_588859f0((int *)&local_44,0xc);
    if (iVar7 == 0) {
      *local_44 = DAT_5889e8c8[-0xc];
      puVar4 = FUN_58885ba0(DAT_5889e8c8 + -8);
      local_44[1] = (int)puVar4;
      local_44[2] = *DAT_58898088;
    }
    else {
      local_44 = (int *)0x0;
    }
    DAT_5889e8b0 = local_44;
    break;
  case 0x35:
    DAT_5889e8b0 = FUN_58885bf0();
    if (DAT_5889e8b0 == (int *)0x0) {
LAB_58888515:
      FUN_58887880();
    }
    else {
      iVar7 = DAT_5889e8c8[-8];
      uVar12 = 0;
      puVar4 = FUN_58885ba0((undefined4 *)&DAT_58896000);
      DAT_5889e8b0 = (int *)(*(code *)DAT_5889e8b0[6])
                                      (DAT_5889e8b0,0x15,DAT_5889e8c8[-4],puVar4,uVar12,iVar7);
      if (DAT_5889e8b0 == (int *)0x0) goto LAB_58888515;
    }
    FUN_58885ab0(DAT_5889e8c8[-4]);
    break;
  case 0x36:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x37:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x38:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x39:
    DAT_5889e8b0 = (int *)0x0;
    break;
  case 0x3a:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x3b:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x3c:
    DAT_5889e8b0 = (int *)*DAT_5889e8c8;
    break;
  case 0x3f:
    DAT_5889e8b0 = FUN_58883650(DAT_5889e8c8);
    break;
  case 0x40:
    DAT_5889e8b0 = FUN_58883650((int *)0x0);
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x41:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-8];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x44:
    DAT_5889e8b0 = FUN_58883760(DAT_5889e8c8);
    break;
  case 0x45:
    DAT_5889e8b0 = FUN_58883760((int *)0x0);
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8,DAT_5889e8c8[1]);
    break;
  case 0x46:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-8];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8,DAT_5889e8c8[1]);
    break;
  case 0x48:
    DAT_5889e8b0 = FUN_58883870();
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x49:
    DAT_5889e8b0 = (int *)DAT_5889e8c8[-8];
    (*(code *)DAT_5889e8b0[4])(DAT_5889e8b0,*DAT_5889e8c8);
    break;
  case 0x4a:
    piVar5 = (int *)&DAT_58896000;
    goto LAB_588886af;
  case 0x4b:
  case 0x4c:
    piVar5 = DAT_5889e8c8;
LAB_588886af:
    DAT_5889e8b0 = (int *)*piVar5;
    DAT_5889e8b4 = piVar5[1];
    DAT_5889e8b8 = piVar5[2];
    DAT_5889e8bc = piVar5[3];
  }
  DAT_5889e8c4 = DAT_5889e8c4 + -local_2c;
  DAT_5889e8c8 = (int *)((int)DAT_5889e8c8 - local_28);
  iVar9 = (int)*DAT_5889e8c4;
  iVar7 = (int)*(short *)(iVar6 * 2 + 0x58897520);
  if ((iVar9 == 0) && (iVar7 == 0)) {
    iVar7 = 0x10;
    DAT_5889e8c4 = DAT_5889e8c4 + 1;
    *DAT_5889e8c4 = 0x10;
    piVar5 = DAT_5889e8c8;
    DAT_5889e8c8 = DAT_5889e8c8 + 4;
    *DAT_5889e8c8 = (int)DAT_5889e8b0;
    piVar5[5] = DAT_5889e8b4;
    piVar5[6] = DAT_5889e8b8;
    piVar5[7] = DAT_5889e8bc;
    if (((int)DAT_5889e8e0 < 0) && (DAT_5889e8e0 = FUN_58887040(), (int)DAT_5889e8e0 < 0)) {
      DAT_5889e8e0 = (undefined *)0x0;
    }
    if (DAT_5889e8e0 == (undefined *)0x0) {
      return 0;
    }
  }
  else {
    if ((((*(short *)(&DAT_588979b0 + iVar7 * 2) == 0) ||
         (iVar6 = *(short *)(&DAT_588979b0 + iVar7 * 2) + iVar9, iVar6 < 0)) || (0x17e < iVar6)) ||
       (*(short *)(&DAT_58897d08 + iVar6 * 2) != iVar9)) {
      sVar1 = *(short *)(&DAT_58897768 + iVar7 * 2);
    }
    else {
      sVar1 = *(short *)(&DAT_58897a08 + iVar6 * 2);
    }
    iVar7 = (int)sVar1;
    if (&DAT_5889c956 <= DAT_5889e8c4) {
LAB_588887ed:
      FUN_58887840();
      return 1;
    }
    DAT_5889e8c4 = DAT_5889e8c4 + 1;
    *DAT_5889e8c4 = sVar1;
    piVar5 = DAT_5889e8c8;
    DAT_5889e8c8 = DAT_5889e8c8 + 4;
    *DAT_5889e8c8 = (int)DAT_5889e8b0;
    piVar5[5] = DAT_5889e8b4;
    piVar5[6] = DAT_5889e8b8;
    piVar5[7] = DAT_5889e8bc;
  }
  goto LAB_588878cc;
}



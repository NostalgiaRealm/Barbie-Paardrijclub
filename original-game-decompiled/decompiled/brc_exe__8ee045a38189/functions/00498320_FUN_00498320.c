
/* ==== FUN_00498320 @ 00498320 ==== 
 * signature: undefined __fastcall FUN_00498320(int * param_1)
 * body: 00498320-004986d8
 */

void __fastcall FUN_00498320(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  ushort uVar10;
  int unaff_EBX;
  int iVar11;
  int *unaff_EBP;
  int unaff_ESI;
  uint uVar12;
  short unaff_DI;
  int iVar13;
  int iVar14;
  byte bVar15;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int *local_2c;
  int local_28 [3];
  int iStack_1c;
  ushort *puStack_14;
  int *piStack_10;
  
  uVar12 = 0;
  iVar14 = *param_1;
  local_2c = param_1;
  local_28[0] = iVar14;
  (**(code **)(iVar14 + 0x48))();
  if ((*(byte *)(param_1 + 0xe) & 2) != 0) {
    (**(code **)(iVar14 + 0x4c))();
    return;
  }
  (**(code **)(iVar14 + 100))(&iStack_34,&uStack_3c,(int)&uStack_3c + 2,&iStack_38);
  uVar6 = DAT_00808004;
  if (unaff_ESI != 0) {
    uVar10 = (ushort)(param_1[0xd] == 4);
    if (puStack_14 == (ushort *)0x0) {
      if (unaff_DI < 8) {
        DAT_00808004 = uVar10;
        (**(code **)(iVar14 + 0x4c))();
        DAT_00808004 = uVar6;
        return;
      }
      if (unaff_DI == 8) {
        uVar12 = 0;
        unaff_DI = 0;
        DAT_00808004 = uVar10;
      }
      else if (unaff_DI == 0x10) {
        unaff_DI = 1;
        uVar12 = 0;
        DAT_00808004 = uVar10;
      }
      else {
        DAT_00808004 = uVar10;
        if (unaff_DI == 0x20) {
          unaff_DI = 2;
        }
      }
    }
    else {
      uVar2 = *puStack_14;
      uVar3 = puStack_14[1];
      uVar4 = puStack_14[2];
      param_1 = unaff_EBP;
      if (unaff_DI == 8) {
        if (unaff_EBP[5] == 0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)(unaff_EBP[5] + 0x30);
        }
        DAT_00808004 = uVar10;
        if (piVar9 == (int *)0x0) {
          if (DAT_0081d35c == 0) {
            FUN_00477b30();
          }
          piVar9 = &DAT_0080fb50;
        }
        FUN_00471c50(piVar9);
        uVar1 = *(undefined1 *)
                 ((uint)(uVar4 >> 0xc) +
                 DAT_00825360 + ((uint)(uVar3 >> 0xc) + (uint)(uVar2 >> 0xc) * 0x10) * 0x10);
        unaff_DI = 0;
        uVar12 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
        iVar14 = unaff_EBX;
      }
      else if (unaff_DI == 0x10) {
        if (uVar10 == 0) {
          uVar12 = (uVar2 >> 6 & 0x3ffffe0 | (uint)(uVar3 >> 0xb)) << 5 | (uint)(uVar4 >> 0xb);
          uVar12 = uVar12 | uVar12 << 0x10;
        }
        else {
          uVar12 = (uVar2 >> 5 & 0xffffffc0 | (uint)(uVar3 >> 10)) << 5 | (uint)(uVar4 >> 0xb);
          uVar12 = uVar12 | uVar12 << 0x10;
        }
        unaff_DI = 1;
        iVar14 = unaff_EBX;
        DAT_00808004 = uVar10;
      }
      else {
        if (unaff_DI != 0x20) {
          (**(code **)(unaff_EBX + 0x4c))();
          FUN_0046f060(unaff_EBP,puStack_14,piStack_10);
          return;
        }
        unaff_DI = 2;
        uVar12 = ((uint)(uVar3 >> 8) | uVar2 & 0xffffff00) << 8 | (uint)(uVar4 >> 8);
        iVar14 = unaff_EBX;
        DAT_00808004 = uVar10;
      }
    }
    local_28[2] = 0;
    iStack_1c = 0;
    local_28[0] = 0;
    local_28[1] = 0;
    if (piStack_10 == (int *)0x0) {
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = local_28[2];
      local_2c = (int *)iStack_1c;
    }
    else {
      iStack_38 = *piStack_10;
      iStack_34 = piStack_10[1];
      iStack_30 = piStack_10[2];
      local_2c = (int *)piStack_10[3];
    }
    FUN_00471ca0(&iStack_38,-param_1[7],-param_1[8]);
    uVar7 = FUN_00471cd0(local_28,&iStack_38,&iStack_38);
    if ((short)uVar7 != 0) {
      bVar15 = (byte)unaff_DI;
      if ((short)param_1[10] != 0) {
        unaff_ESI = ((int)*(short *)((int)param_1 + 0x2a) << (bVar15 & 0x1f)) + unaff_ESI +
                    uStack_3c * (short)param_1[0xb];
        FUN_00471ca0(&iStack_38,-(int)*(short *)((int)param_1 + 0x2a),-(int)(short)param_1[0xb]);
        uStack_3c = uStack_3c << 1;
      }
      puVar8 = (undefined4 *)(uStack_3c * iStack_34 + unaff_ESI + (iStack_38 << (bVar15 & 0x1f)));
      iVar13 = iStack_30 - iStack_38;
      sVar5 = (short)local_2c - (short)iStack_34;
      iVar14 = unaff_EBX;
      if (sVar5 != 0) {
        iVar11 = (short)(sVar5 + -1) + 1;
        do {
          FUN_00471d50(puVar8,uVar12,(ushort)(iVar13 << (bVar15 & 0x1f)));
          puVar8 = (undefined4 *)((int)puVar8 + uStack_3c);
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    (**(code **)(iVar14 + 0x4c))();
    DAT_00808004 = uVar6;
    return;
  }
  (**(code **)(iVar14 + 0x4c))();
  FUN_0046f060(param_1,puStack_14,piStack_10);
  return;
}



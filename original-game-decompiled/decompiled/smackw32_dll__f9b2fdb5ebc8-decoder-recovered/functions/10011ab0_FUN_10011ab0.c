
/* ==== FUN_10011ab0 @ 10011ab0 ==== 
 * signature: byte * __fastcall FUN_10011ab0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, byte * param_5)
 * body: 10011ab0-10011d52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __fastcall
FUN_10011ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,byte *param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *in_stack_ffffffe4;
  
  _DAT_10014b94 = param_4;
  puVar9 = (undefined4 *)(param_4 + 0xd014);
  DAT_10014bd0._0_2_ = (undefined2)*(undefined4 *)(param_4 + 0xd010);
  puVar10 = &DAT_10014b00;
  iVar6 = 4;
  do {
    uVar8 = *puVar9;
    *puVar10 = uVar8;
    puVar2 = (undefined4 *)puVar9[1];
    puVar10[1] = puVar2;
    *puVar2 = uVar8;
    puVar2 = (undefined4 *)puVar9[2];
    puVar10[2] = puVar2;
    *puVar2 = uVar8;
    puVar2 = (undefined4 *)puVar9[3];
    puVar9 = puVar9 + 4;
    puVar10[3] = puVar2;
    puVar10 = puVar10 + 4;
    *puVar2 = uVar8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_10014af0 = param_4 + 0x10;
  DAT_10014af4 = param_4 + 0x4010;
  DAT_10014af8 = param_4 + 0x8010;
  DAT_10014afc = param_4 + 0xc010;
  _DAT_10014b9c = *param_5 & 1 ^ 1;
  if ((param_5[2] & 0x80) == 0) {
    DAT_10014ba0 = 0;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_100114b0;
        _DAT_10014b44 = FUN_10011650;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = FUN_10011920;
      }
      else {
        _DAT_10014b40 = (code *)0x10011500;
        _DAT_10014b44 = (code *)0x100116a0;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)0x10011970;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = (code *)&DAT_10010210;
        _DAT_10014b44 = (code *)&DAT_100103d0;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = (code *)&DAT_10010570;
      }
      else {
        _DAT_10014b40 = (code *)0x10010260;
        _DAT_10014b44 = (code *)0x10010420;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)&DAT_100105c0;
      }
      _DAT_10014b98 = 1;
    }
  }
  else {
    DAT_10014ba0 = 1;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = (code *)&DAT_1000f9b0;
        _DAT_10014b44 = (code *)&DAT_1000fc80;
        _DAT_10014b48 = (code *)&DAT_1000ff10;
        _DAT_10014b4c = (code *)&DAT_10010060;
      }
      else {
        _DAT_10014b40 = (code *)0x1000fa00;
        _DAT_10014b44 = (code *)0x1000fcd0;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)&DAT_100100b0;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_1000f1e0;
        _DAT_10014b44 = (code *)&DAT_1000f500;
        _DAT_10014b48 = (code *)&DAT_1000ff10;
        _DAT_10014b4c = (code *)&DAT_1000f7f0;
      }
      else {
        _DAT_10014b40 = (code *)0x1000f230;
        _DAT_10014b44 = (code *)0x1000f550;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)&DAT_1000f840;
      }
      _DAT_10014b98 = 1;
    }
  }
  uVar7 = 0;
  if (_DAT_10014b9c == 0) {
    DAT_10014b58 = *(uint *)(param_5 + 8);
    DAT_10014b60 = *(uint *)(param_5 + 0xc);
    _DAT_10014b5c = *(uint *)(param_5 + 0x10);
    _DAT_10014b74 = *(uint *)(param_5 + 0x14);
    DAT_10014b50 = *(uint *)(param_5 + 0x18);
    _DAT_10014b78 = *(uint *)(param_5 + 0x1c);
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
    DAT_10014cf4 = 0;
    DAT_10014cf0 = 0;
  }
  else {
    DAT_10014b8c = *(code **)(param_5 + 4);
    _DAT_10014b70 = (byte *)(uint)*(ushort *)(param_5 + 8);
    DAT_10014b90 = (ushort *)(param_5 + 10);
    pbVar4 = _DAT_10014b70;
    if (_DAT_10014b9c == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        in_stack_ffffffe4 = _DAT_10014cf8 + (DAT_10014cf0 >> 4);
        *in_stack_ffffffe4 = 0;
      }
      return in_stack_ffffffe4;
    }
    do {
      puVar3 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)(pbVar4,param_2);
        uVar7 = extraout_ECX;
        uVar8 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        in_stack_ffffffe4 = pbVar4;
        if (uVar1 != 0xffff) {
          pbVar4 = (byte *)FUN_1000e7b0(uVar7,uVar8);
          return pbVar4;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar3[1];
      DAT_10014b58 = (uint)puVar3[2];
      _DAT_10014b5c = (uint)puVar3[3];
      _DAT_10014b74 = (uint)puVar3[4];
      _DAT_10014b78 = (uint)puVar3[5];
      DAT_10014b60 = (uint)puVar3[8];
      DAT_10014b90 = puVar3 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
  }
  if ((DAT_10015370 < 2) &&
     ((DAT_10015370 == 1 || (uVar5 = FUN_10012aae(), uVar7 = extraout_ECX_00, uVar5 < 2)))) {
    DAT_10014bc0 = 0x21;
    DAT_10015100 = FUN_1000e9e0;
    DAT_10015110 = FUN_1000eb90;
    _DAT_10015120 = FUN_1000e8e0;
    pbVar4 = (byte *)FUN_1000e8e0();
    return pbVar4;
  }
  DAT_10014bc0 = 0x41;
  DAT_10015100 = FUN_1000ee40;
  DAT_10015110 = FUN_1000f010;
  _DAT_10015120 = FUN_1000ed40;
  pbVar4 = (byte *)FUN_1000ed40(uVar7);
  return pbVar4;
}



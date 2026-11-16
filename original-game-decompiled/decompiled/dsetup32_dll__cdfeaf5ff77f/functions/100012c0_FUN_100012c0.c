
/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined * __stdcall FUN_100012c0(void)
 * body: 100012c0-100014c2
 */

undefined * FUN_100012c0(void)

{
  LCID LVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_8c;
  undefined *local_8a;
  undefined2 local_86;
  undefined *local_84;
  undefined2 local_80;
  undefined *local_7e;
  undefined2 local_7a;
  undefined *local_78;
  undefined2 local_74;
  undefined *local_72;
  undefined2 local_6e;
  undefined *local_6c;
  undefined2 local_68;
  undefined *local_66;
  undefined2 local_62;
  undefined *local_60;
  undefined2 local_5c;
  undefined *local_5a;
  undefined2 local_56;
  undefined *local_54;
  undefined2 local_50;
  undefined *local_4e;
  undefined2 local_4a;
  undefined *local_48;
  undefined2 local_44;
  undefined *local_42;
  undefined2 local_3e;
  undefined *local_3c;
  undefined2 local_38;
  undefined *local_36;
  undefined2 local_32;
  undefined *local_30;
  undefined2 local_2c;
  undefined *local_2a;
  undefined2 local_26;
  undefined *local_24;
  undefined2 local_20;
  undefined *local_1e;
  undefined2 local_1a;
  undefined *local_18;
  undefined2 local_14;
  undefined *local_12;
  undefined2 local_e;
  undefined *local_c;
  undefined2 local_8;
  undefined *local_6;
  ushort local_2;
  
  local_8c = 0x416;
  local_8a = &DAT_100081bc;
  local_84 = &DAT_100081b8;
  local_7e = &DAT_100081b4;
  local_78 = &DAT_100081b0;
  local_86 = 0x804;
  local_80 = 0x404;
  local_7a = 5;
  local_72 = &DAT_100081ac;
  local_6c = &DAT_100081a8;
  local_66 = &DAT_100081a4;
  local_60 = &DAT_100081a0;
  local_74 = 6;
  local_5a = &DAT_1000819c;
  local_6e = 0x13;
  local_54 = &DAT_10008198;
  local_68 = 0xb;
  local_4e = &DAT_10008194;
  local_62 = 0xc;
  local_48 = &DAT_10008190;
  local_5c = 7;
  local_42 = &DAT_1000818c;
  local_56 = 8;
  local_3c = &DAT_10008188;
  local_50 = 0xe;
  local_36 = &DAT_10008184;
  local_4a = 0x10;
  local_30 = &DAT_10008180;
  local_44 = 0x11;
  local_2a = &DAT_1000817c;
  local_3e = 0x12;
  local_24 = &DAT_10008178;
  local_38 = 0x14;
  local_1e = &DAT_10008174;
  local_32 = 0x15;
  local_18 = &DAT_10008170;
  local_2c = 0x16;
  local_12 = &DAT_1000816c;
  local_26 = 0x19;
  local_c = &DAT_10008168;
  local_20 = 0x1b;
  local_6 = &DAT_10008164;
  local_1a = 10;
  local_14 = 0x1d;
  local_e = 0x1f;
  local_8 = 9;
  LVar1 = GetSystemDefaultLCID();
  uVar4 = (ushort)LVar1 & 0x3ff;
  if (uVar4 == 0x11) {
    iVar2 = DirectXSetupIsJapanNec();
    if (iVar2 != 0) {
      return &DAT_10008160;
    }
  }
  iVar2 = 0;
  puVar3 = &local_8c;
  do {
    if (*puVar3 == (ushort)LVar1) {
      return *(undefined **)((int)&local_8a + iVar2 * 6);
    }
    puVar3 = puVar3 + 3;
    iVar2 = iVar2 + 1;
  } while (puVar3 < &local_2);
  iVar2 = 0;
  puVar3 = &local_8c;
  do {
    if (*puVar3 == uVar4) {
      return *(undefined **)((int)&local_8a + iVar2 * 6);
    }
    puVar3 = puVar3 + 3;
    iVar2 = iVar2 + 1;
  } while (puVar3 < &local_2);
  return &DAT_10008164;
}



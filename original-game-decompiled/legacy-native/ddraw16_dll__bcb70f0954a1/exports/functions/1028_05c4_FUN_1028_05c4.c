
/* ==== FUN_1028_05c4 @ 1028:05c4 ==== 
 * signature: undefined __cdecl16far FUN_1028_05c4(void)
 * body: 1028:05c4-1028:05e2;1028:05e4-1028:0812
 */

undefined2 __cdecl16far FUN_1028_05c4(undefined2 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 uVar8;
  ulong uVar7;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 local_44c [2];
  int local_444;
  int local_442;
  undefined2 local_43e;
  undefined4 local_434;
  uint local_424 [512];
  undefined1 local_24 [4];
  int local_20;
  int local_1e;
  char local_1c;
  char local_1b;
  long local_1a;
  undefined2 local_16;
  undefined2 local_12;
  undefined4 local_10;
  long local_c;
  undefined2 local_8;
  int local_6;
  uint *local_4;
  
  uVar3 = param_1;
  iVar2 = GETOBJECT(unaff_CS,local_24,unaff_SS,0xe);
  if (((iVar2 != 0) && (local_1a == 0)) && ((local_1c != '\x01' || (local_1b != '\x01')))) {
    local_10 = GETBITMAPDIMENSION(0x1070,param_1,uVar3);
    local_16 = FUN_1028_00a8(param_1);
    iVar2 = FUN_1028_04d4(param_1);
    uVar11 = 0x625;
    uVar3 = GETDC(0x1070,0);
    if (iVar2 != 0) {
      uVar9 = uVar3;
      SELECTPALETTE(0x1070,1,iVar2);
      uVar11 = uVar3;
      REALIZEPALETTE(0x1070,uVar3,uVar9);
    }
    local_44c[0] = 0x28;
    local_43e = 0;
    uVar10 = uVar3;
    GETDIBITS(0x1070,0,local_44c,unaff_SS,0,0,1,0,param_1);
    uVar8 = 0;
    uVar9 = uVar3;
    GETDIBITS();
    local_434 = 0x42424242;
    local_444 = -local_20;
    local_442 = local_444 >> 0xf;
    if (iVar2 == 0) {
      uVar7 = CONCAT22(uVar8,uVar3);
      uVar4 = GETDEVICECAPS(0x1070,0x26);
      if ((uVar4 & 0x100) != 0) {
        GETSYSTEMPALETTEENTRIES();
        puVar5 = local_424;
        local_6 = 0x100;
        local_8 = uVar3;
        local_4 = puVar5;
        iVar2 = 0x100;
        do {
          uVar4 = *puVar5;
          *puVar5 = uVar4 & 0xff00 | (uint)(byte)puVar5[1];
          puVar5[1] = uVar4 & 0xff;
          puVar5 = puVar5 + 2;
          iVar2 = iVar2 + -1;
          uVar3 = local_8;
        } while (iVar2 != 0);
      }
    }
    else {
      uVar8 = 0xf;
      uVar11 = GETSTOCKOBJECT(0x1070,0xf,uVar3,uVar9,uVar10,uVar11);
      uVar7 = CONCAT22(uVar8,uVar11);
      SELECTPALETTE(0x1070,1,uVar11);
    }
    uVar7 = uVar7 & 0xffff0000;
    RELEASEDC(0x1070,uVar3);
    local_c = (long)local_20 * (long)local_1e;
    uVar11 = 0x42;
    uVar3 = GLOBALALLOC();
    lVar6 = GLOBALLOCK(0x1070,uVar3,uVar11,uVar7);
    local_12 = (undefined2)((ulong)lVar6 >> 0x10);
    if (lVar6 != 0) {
      uVar3 = param_1;
      GETBITMAPBITS(0x1070,lVar6,local_c);
      uVar11 = param_1;
      local_8 = MAKEOBJECTPRIVATE();
      local_4 = (uint *)FUN_1028_038e(param_1,uVar11,uVar3);
      if (local_4 != (uint *)0x0) {
        uVar3 = FUN_1028_0000(local_4);
        SELECTOBJECT(0x1070,uVar3);
      }
      local_6 = FUN_1028_0d18(param_1,0x10);
      if (local_6 != 0) {
        FUN_1028_0d3e(param_1,0x10);
      }
      DELETEOBJECT(0x1070,param_1);
      uVar3 = 0x1070;
      iVar2 = ISGDIOBJECT(0x1070,param_1);
      if (iVar2 == 0) {
        Ordinal_489(0x1070,0,0,0,0,local_44c);
        uVar3 = param_1;
        SETBITMAPBITS(0x1070,(int)lVar6,local_12,local_c);
      }
      uVar11 = local_12;
      uVar3 = GLOBALHANDLE(0x1070,local_12,uVar3);
      GLOBALUNLOCK(0x1070,uVar3);
      uVar3 = GLOBALHANDLE();
      GLOBALFREE(0x1070,uVar3,uVar11);
      if (local_6 != 0) {
        FUN_1028_0d3e(param_1,0x10,local_6);
      }
      SETOBJECTOWNER(0x1070,local_16);
      MAKEOBJECTPRIVATE();
      uVar1 = local_10;
      if (local_4 != (uint *)0x0) {
        SELECTOBJECT(0x1070,param_1);
        uVar1 = local_10;
      }
      local_10._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
      local_10._0_2_ = (undefined2)uVar1;
      SETBITMAPDIMENSION(0x1070,local_10._2_2_,(undefined2)local_10);
      local_10 = uVar1;
      return param_1;
    }
  }
  return 0;
}



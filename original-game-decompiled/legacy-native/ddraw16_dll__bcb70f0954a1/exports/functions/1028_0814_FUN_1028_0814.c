
/* ==== FUN_1028_0814 @ 1028:0814 ==== 
 * signature: undefined __cdecl16far FUN_1028_0814(void)
 * body: 1028:0814-1028:0866;1028:0868-1028:08a8;1028:08aa-1028:08ae;1028:08b0-1028:0960;1028:0962-1028:09dc;1028:09de-1028:0a6a
 */

undefined2 __cdecl16far FUN_1028_0814(undefined2 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 local_452 [2];
  int local_450;
  int local_44e;
  int local_44c;
  byte local_44a;
  byte local_449;
  long local_448;
  undefined1 local_444 [10];
  int local_43a;
  long local_42c;
  undefined2 local_1a;
  uint local_18;
  uint local_16;
  undefined2 local_14;
  undefined4 local_12;
  long local_e;
  undefined2 local_a;
  int local_8;
  uint local_6;
  undefined2 local_4;
  
  uVar2 = GETDC();
  local_18 = GETDEVICECAPS(0x1070,0xc);
  uVar5 = uVar2;
  local_16 = GETDEVICECAPS(0x1070,0xe);
  uVar6 = uVar2;
  local_6 = GETDEVICECAPS(0x1070,0x26);
  uVar7 = 0;
  RELEASEDC(0x1070,uVar2);
  uVar2 = param_1;
  iVar3 = GETOBJECT(0x1070,local_452,unaff_SS,0x436);
  if ((((iVar3 != 0) && (local_448 != 0)) && (local_449 != 1)) &&
     ((local_42c == 0x42424242 && (local_43a < 0)))) {
    if ((local_450 == 8) && (local_44e == 8)) {
      param_2 = 1;
    }
    if (((param_2 != 0) || ((local_6 & 0x100) != 0)) &&
       ((param_2 != 0 || ((local_44a == local_16 && (local_449 == local_18)))))) {
      local_12 = GETBITMAPDIMENSION(0x1070,param_1,uVar2,uVar7,uVar6,uVar5);
      local_14 = FUN_1028_00a8(param_1);
      local_8 = FUN_1028_038e(param_1);
      uVar6 = 0x42;
      local_e = (long)local_44e * (long)local_44c;
      uVar2 = GLOBALALLOC(0x1070,local_e);
      lVar4 = GLOBALLOCK(0x1070,uVar2,uVar6);
      local_1a = (undefined2)((ulong)lVar4 >> 0x10);
      uVar2 = (undefined2)lVar4;
      if (lVar4 != 0) {
        uVar6 = param_1;
        local_a = MAKEOBJECTPRIVATE(0x1070,0);
        if (local_8 != 0) {
          uVar6 = FUN_1028_0000(local_8,uVar6);
          SELECTOBJECT(0x1070,uVar6);
        }
        uVar6 = GETDC(0x1070,0);
        local_4 = uVar6;
        if ((local_44a == local_16) && (local_449 == local_18)) {
          uVar5 = 0x1070;
          uVar6 = param_1;
          GETBITMAPBITS(0x1070,uVar2,local_1a,local_e);
        }
        else {
          uVar5 = uVar2;
          GETDIBITS(0x1070,0,local_444,unaff_SS,uVar2,local_1a,local_44e,0,param_1);
        }
        local_6 = FUN_1028_0d18(param_1,0x10,uVar6);
        if (local_6 != 0) {
          uVar5 = 0x996;
          FUN_1028_0d3e(param_1,0x10);
        }
        DELETEOBJECT(0x1070,param_1);
        uVar6 = 0x9a5;
        iVar3 = ISGDIOBJECT(0x1070,param_1);
        if (iVar3 == 0) {
          uVar6 = local_4;
          CREATECOMPATIBLEBITMAP(0x1070,local_44e,local_450);
          if ((local_44a == local_16) && (local_449 == local_18)) {
            uVar5 = param_1;
            SETBITMAPBITS(0x1070,uVar2,local_1a,local_e);
          }
          else {
            uVar5 = local_4;
            SETDIBITS(0x1070,0,local_444,unaff_SS,uVar2,local_1a,local_44e,0,param_1);
          }
        }
        uVar7 = 0;
        RELEASEDC(0x1070,local_4);
        uVar2 = local_1a;
        uVar6 = GLOBALHANDLE(0x1070,local_1a,uVar7,uVar5,uVar6);
        GLOBALUNLOCK(0x1070,uVar6);
        uVar2 = GLOBALHANDLE(0x1070,uVar2);
        GLOBALFREE(0x1070,uVar2);
        if (local_6 != 0) {
          FUN_1028_0d3e(param_1,0x10,local_6);
        }
        SETOBJECTOWNER(0x1070,local_14);
        MAKEOBJECTPRIVATE(0x1070,local_a);
        uVar1 = local_12;
        if (local_8 != 0) {
          SELECTOBJECT(0x1070,param_1);
          uVar1 = local_12;
        }
        local_12._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
        local_12._0_2_ = (undefined2)uVar1;
        SETBITMAPDIMENSION(0x1070,local_12._2_2_,(undefined2)local_12);
        local_12 = uVar1;
        return param_1;
      }
    }
  }
  return 0;
}



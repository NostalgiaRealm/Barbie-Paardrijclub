
/* ==== FUN_1028_0dda @ 1028:0dda ==== 
 * signature: undefined __cdecl16far FUN_1028_0dda(void)
 * body: 1028:0dda-1028:0df8;1028:0dfa-1028:1068
 */

undefined2 __cdecl16far FUN_1028_0dda(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_1c [4];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  uVar7 = param_1;
  iVar1 = GETOBJECT(unaff_CS,local_1c,unaff_SS,8);
  if ((iVar1 == 0) || (local_1c[0] != 3)) {
    return 0;
  }
  uVar2 = GETDC(0x1070,0,uVar7);
  uVar7 = uVar2;
  local_a = CREATECOMPATIBLEBITMAP(0x1070,0x80008);
  uVar10 = 0;
  RELEASEDC(0x1070,uVar2);
  uVar3 = CREATECOMPATIBLEDC(0x1070,0,uVar10,uVar7);
  local_14 = uVar3;
  SELECTOBJECT(0x1070,local_a);
  SELECTOBJECT(0x1070,param_1);
  SETTEXTCOLOR(0x1070,0,0);
  SETBKCOLOR(0x1070,0,0);
  PATBLT(0x1070,0x21,0xf0,8,8,0,0);
  local_6 = GETPIXEL(0x1070,0,0);
  SETTEXTCOLOR(0x1070,0xffff,0xff);
  uVar10 = uVar3;
  SETBKCOLOR(0x1070,0xffff,0xff);
  uVar2 = uVar3;
  PATBLT(0x1070,0x21,0xf0,8,8,0,0);
  uVar7 = uVar3;
  lVar8 = GETPIXEL(0x1070,0,0);
  if (lVar8 == local_6) {
    local_8 = 0;
    uVar11 = uVar3;
    uVar4 = GETDEVICECAPS(0x1070,0x26);
    if ((uVar4 & 0x100) != 0) {
      local_8 = FUN_1028_0400(param_1,uVar11,uVar7,uVar2,uVar10);
      iVar1 = GETSTOCKOBJECT(0x1070,0xf);
      if (iVar1 == local_8) {
        local_8 = 0;
      }
    }
    if (local_8 != 0) {
      uVar7 = uVar3;
      SELECTPALETTE(0x1070,1,local_8);
      REALIZEPALETTE(0x1070,uVar3,uVar7);
      PATBLT(0x1070,0x21,0xf0,8,8,0,0);
    }
    uVar7 = 0x42;
    local_14 = uVar3;
    local_c = GLOBALALLOC(0x1070,0x528,0);
    if (local_c == 0) {
      return param_1;
    }
    piVar9 = (int *)GLOBALLOCK(0x1070,local_c,uVar7);
    local_6._2_2_ = (undefined2)((ulong)piVar9 >> 0x10);
    piVar5 = (int *)piVar9;
    piVar9[0] = 0x28;
    piVar9[1] = 0;
    piVar5[7] = 0;
    uVar7 = local_14;
    GETDIBITS(0x1070,0,piVar9,0,0,1,0,local_a);
    if ((*(long *)(piVar5 + 0x10) == 0) && (*(long *)(piVar5 + 8) == 3)) {
      (piVar5 + 0x10)[0] = 3;
      (piVar5 + 0x10)[1] = 0;
    }
    if ((*(long *)(piVar5 + 0x10) == 0) && ((uint)piVar5[7] < 9)) {
      iVar1 = 1 << (*(byte *)(piVar5 + 7) & 0x1f);
      piVar5[0x10] = iVar1;
      piVar5[0x11] = iVar1 >> 0xf;
    }
    uVar3 = local_14;
    GETDIBITS(0x1070,0,piVar5,local_6._2_2_,piVar5[0x10] * 4 + *piVar5 + (int)piVar5,local_6._2_2_,
              piVar5[4],0,local_a);
    uVar10 = param_1;
    local_e = SETOBJECTOWNER(0x1070,0);
    uVar2 = param_1;
    local_10 = MAKEOBJECTPRIVATE(0x1070,0);
    local_12 = FUN_1028_0d3e(param_1,10,0,uVar2,uVar10,uVar3,uVar7);
    DELETEOBJECT(0x1070,param_1);
    iVar1 = 0x1000;
    iVar6 = ISGDIOBJECT(0x1070,param_1);
    if (iVar6 == 0) {
      iVar1 = local_c;
      CREATEDIBPATTERNBRUSH(0x1070,0);
    }
    GLOBALFREE(0x1070,local_c,iVar1);
    FUN_1028_0d3e(param_1,10,local_12);
    uVar2 = param_1;
    MAKEOBJECTPRIVATE(0x1070,local_10);
    uVar7 = param_1;
    SETOBJECTOWNER(0x1070,local_e);
    if (local_8 != 0) {
      uVar7 = GETSTOCKOBJECT(0x1070,0xf,local_14,uVar7,uVar2);
      SELECTPALETTE(0x1070,1,uVar7);
    }
  }
  DELETEDC(0x1070,local_14);
  DELETEOBJECT(0x1070,local_a);
  return param_1;
}



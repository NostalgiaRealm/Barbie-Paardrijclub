
/* ==== __isindst_lk @ 0040e170 ==== 
 * signature: undefined4 __cdecl __isindst_lk(int * param_1)
 * body: 0040e170-0040e3ca
 * note: Library Function - Single Match  __isindst_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __isindst_lk(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_0043cb8c == 0) {
    return 0;
  }
  uVar3 = param_1[5];
  if ((DAT_0043cc28 == uVar3) && (DAT_0043cc38 == uVar3)) goto LAB_0040e30d;
  if (DAT_004403d0 == 0) {
    cvtdate(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = param_1[5];
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_0040e301:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_00440470 != 0) {
      uVar7 = (uint)DAT_00440476;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_00440474;
      uVar5 = (uint)DAT_00440476;
    }
    cvtdate(1,(uint)(DAT_00440470 == 0),uVar3,(uint)DAT_00440472,uVar5,uVar6,uVar7,
            (uint)DAT_00440478,(uint)DAT_0044047a,(uint)DAT_0044047c,(uint)DAT_0044047e);
    if (DAT_0044041c == 0) {
      uVar7 = (uint)DAT_0044042a;
      uVar10 = (uint)DAT_00440428;
      uVar9 = (uint)DAT_00440426;
      uVar8 = (uint)DAT_00440424;
      uVar6 = (uint)DAT_00440420;
      uVar5 = (uint)DAT_00440422;
      uVar3 = param_1[5];
      uVar4 = (uint)DAT_0044041e;
      goto LAB_0040e301;
    }
    uVar7 = (uint)DAT_0044042a;
    uVar10 = (uint)DAT_00440428;
    uVar9 = (uint)DAT_00440426;
    uVar8 = (uint)DAT_00440424;
    uVar1 = (uint)DAT_00440422;
    uVar3 = param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_0044041e;
    iVar2 = 0;
  }
  cvtdate(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_0040e30d:
  iVar2 = param_1[7];
  if (DAT_0043cc2c < DAT_0043cc3c) {
    if ((iVar2 < DAT_0043cc2c) || (DAT_0043cc3c < iVar2)) {
      return 0;
    }
    if ((DAT_0043cc2c < iVar2) && (iVar2 < DAT_0043cc3c)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_0043cc3c) {
      return 1;
    }
    if (DAT_0043cc2c < iVar2) {
      return 1;
    }
    if ((DAT_0043cc3c < iVar2) && (iVar2 < DAT_0043cc2c)) {
      return 0;
    }
  }
  iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
  if (param_1[7] == DAT_0043cc2c) {
    if (iVar2 < DAT_0043cc30) {
      return 0;
    }
  }
  else if (DAT_0043cc40 <= iVar2) {
    return 0;
  }
  return 1;
}



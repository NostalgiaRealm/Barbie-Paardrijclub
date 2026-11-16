
/* ==== FUN_20026d00 @ 20026d00 ==== 
 * signature: undefined4 __cdecl FUN_20026d00(int * param_1)
 * body: 20026d00-20026f5a
 */

undefined4 __cdecl FUN_20026d00(int *param_1)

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
  
  if (DAT_2003c37c == 0) {
    return 0;
  }
  uVar3 = param_1[5];
  if ((uVar3 == DAT_2003c418) && (uVar3 == DAT_2003c428)) goto LAB_20026e9d;
  if (DAT_2003e718 == 0) {
    cvtdate(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = param_1[5];
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_20026e91:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_2003e7b8 != 0) {
      uVar7 = (uint)DAT_2003e7be;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_2003e7bc;
      uVar5 = (uint)DAT_2003e7be;
    }
    cvtdate(1,(uint)(DAT_2003e7b8 == 0),uVar3,(uint)DAT_2003e7ba,uVar5,uVar6,uVar7,
            (uint)DAT_2003e7c0,(uint)DAT_2003e7c2,(uint)DAT_2003e7c4,(uint)DAT_2003e7c6);
    if (DAT_2003e764 == 0) {
      uVar7 = (uint)DAT_2003e772;
      uVar10 = (uint)DAT_2003e770;
      uVar9 = (uint)DAT_2003e76e;
      uVar8 = (uint)DAT_2003e76c;
      uVar6 = (uint)DAT_2003e768;
      uVar5 = (uint)DAT_2003e76a;
      uVar3 = param_1[5];
      uVar4 = (uint)DAT_2003e766;
      goto LAB_20026e91;
    }
    uVar7 = (uint)DAT_2003e772;
    uVar10 = (uint)DAT_2003e770;
    uVar9 = (uint)DAT_2003e76e;
    uVar8 = (uint)DAT_2003e76c;
    uVar1 = (uint)DAT_2003e76a;
    uVar3 = param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_2003e766;
    iVar2 = 0;
  }
  cvtdate(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_20026e9d:
  iVar2 = param_1[7];
  if (DAT_2003c41c < DAT_2003c42c) {
    if ((iVar2 < DAT_2003c41c) || (DAT_2003c42c < iVar2)) {
      return 0;
    }
    if ((DAT_2003c41c < iVar2) && (iVar2 < DAT_2003c42c)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_2003c42c) {
      return 1;
    }
    if (DAT_2003c41c < iVar2) {
      return 1;
    }
    if ((DAT_2003c42c < iVar2) && (iVar2 < DAT_2003c41c)) {
      return 0;
    }
  }
  iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
  if (param_1[7] == DAT_2003c41c) {
    if (iVar2 < DAT_2003c420) {
      return 0;
    }
  }
  else if (DAT_2003c430 <= iVar2) {
    return 0;
  }
  return 1;
}




/* ==== FUN_0040a0b4 @ 0040a0b4 ==== 
 * signature: bool __cdecl FUN_0040a0b4(int * param_1)
 * body: 0040a0b4-0040a25f
 */

bool __cdecl FUN_0040a0b4(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_0040e864 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_0040e8f8) || (uVar5 != DAT_0040e908)) {
      if (DAT_0040f398 == 0) {
        FUN_0040a260(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_0040a260(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0040f438 != 0) {
          uVar6 = (uint)DAT_0040f43e;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0040f43c;
          uVar6 = 0;
          uVar4 = (uint)DAT_0040f43e;
        }
        FUN_0040a260(1,(uint)(DAT_0040f438 == 0),uVar5,(uint)DAT_0040f43a,uVar4,uVar3,uVar6,
                     (uint)DAT_0040f440,(uint)DAT_0040f442,(uint)DAT_0040f444,(uint)DAT_0040f446);
        if (DAT_0040f3e4 != 0) {
          uVar6 = (uint)DAT_0040f3ea;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0040f3e8;
          uVar6 = 0;
          uVar4 = (uint)DAT_0040f3ea;
          uVar5 = param_1[5];
        }
        FUN_0040a260(0,(uint)(DAT_0040f3e4 == 0),uVar5,(uint)DAT_0040f3e6,uVar4,uVar3,uVar6,
                     (uint)DAT_0040f3ec,(uint)DAT_0040f3ee,(uint)DAT_0040f3f0,(uint)DAT_0040f3f2);
      }
    }
    iVar1 = param_1[7];
    if (DAT_0040e8fc < DAT_0040e90c) {
      if ((DAT_0040e8fc <= iVar1) && (iVar1 <= DAT_0040e90c)) {
        if ((DAT_0040e8fc < iVar1) && (iVar1 < DAT_0040e90c)) {
          return true;
        }
LAB_0040a22c:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_0040e8fc) {
          return DAT_0040e900 <= iVar2;
        }
        return iVar2 < DAT_0040e910;
      }
    }
    else {
      if (iVar1 < DAT_0040e90c) {
        return true;
      }
      if (DAT_0040e8fc < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0040e90c) || (DAT_0040e8fc <= iVar1)) goto LAB_0040a22c;
    }
  }
  return false;
}



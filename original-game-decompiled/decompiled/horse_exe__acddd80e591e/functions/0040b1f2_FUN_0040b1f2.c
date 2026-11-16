
/* ==== FUN_0040b1f2 @ 0040b1f2 ==== 
 * signature: bool __cdecl FUN_0040b1f2(int * param_1)
 * body: 0040b1f2-0040b39d
 */

bool __cdecl FUN_0040b1f2(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_0040fa94 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_0040fb28) || (uVar5 != DAT_0040fb38)) {
      if (DAT_0040fe80 == 0) {
        FUN_0040b39e(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_0040b39e(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0040ff20 != 0) {
          uVar6 = (uint)DAT_0040ff26;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0040ff24;
          uVar6 = 0;
          uVar4 = (uint)DAT_0040ff26;
        }
        FUN_0040b39e(1,(uint)(DAT_0040ff20 == 0),uVar5,(uint)DAT_0040ff22,uVar4,uVar3,uVar6,
                     (uint)DAT_0040ff28,(uint)DAT_0040ff2a,(uint)DAT_0040ff2c,(uint)DAT_0040ff2e);
        if (DAT_0040fecc != 0) {
          uVar6 = (uint)DAT_0040fed2;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0040fed0;
          uVar6 = 0;
          uVar4 = (uint)DAT_0040fed2;
          uVar5 = param_1[5];
        }
        FUN_0040b39e(0,(uint)(DAT_0040fecc == 0),uVar5,(uint)DAT_0040fece,uVar4,uVar3,uVar6,
                     (uint)DAT_0040fed4,(uint)DAT_0040fed6,(uint)DAT_0040fed8,(uint)DAT_0040feda);
      }
    }
    iVar1 = param_1[7];
    if (DAT_0040fb2c < DAT_0040fb3c) {
      if ((DAT_0040fb2c <= iVar1) && (iVar1 <= DAT_0040fb3c)) {
        if ((DAT_0040fb2c < iVar1) && (iVar1 < DAT_0040fb3c)) {
          return true;
        }
LAB_0040b36a:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_0040fb2c) {
          return DAT_0040fb30 <= iVar2;
        }
        return iVar2 < DAT_0040fb40;
      }
    }
    else {
      if (iVar1 < DAT_0040fb3c) {
        return true;
      }
      if (DAT_0040fb2c < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0040fb3c) || (DAT_0040fb2c <= iVar1)) goto LAB_0040b36a;
    }
  }
  return false;
}



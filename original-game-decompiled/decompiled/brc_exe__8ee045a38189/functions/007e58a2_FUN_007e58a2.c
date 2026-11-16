
/* ==== FUN_007e58a2 @ 007e58a2 ==== 
 * signature: bool __cdecl FUN_007e58a2(int * param_1)
 * body: 007e58a2-007e5a4d
 */

bool __cdecl FUN_007e58a2(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_00809164 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_008091f8) || (uVar5 != DAT_00809208)) {
      if (DAT_00861730 == 0) {
        FUN_007e5a4e(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_007e5a4e(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_008617d0 != 0) {
          uVar6 = (uint)DAT_008617d6;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_008617d4;
          uVar6 = 0;
          uVar4 = (uint)DAT_008617d6;
        }
        FUN_007e5a4e(1,(uint)(DAT_008617d0 == 0),uVar5,(uint)DAT_008617d2,uVar4,uVar3,uVar6,
                     (uint)DAT_008617d8,(uint)DAT_008617da,(uint)DAT_008617dc,(uint)DAT_008617de);
        if (DAT_0086177c != 0) {
          uVar6 = (uint)DAT_00861782;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_00861780;
          uVar6 = 0;
          uVar4 = (uint)DAT_00861782;
          uVar5 = param_1[5];
        }
        FUN_007e5a4e(0,(uint)(DAT_0086177c == 0),uVar5,(uint)DAT_0086177e,uVar4,uVar3,uVar6,
                     (uint)DAT_00861784,(uint)DAT_00861786,(uint)DAT_00861788,(uint)DAT_0086178a);
      }
    }
    iVar1 = param_1[7];
    if (DAT_008091fc < DAT_0080920c) {
      if ((DAT_008091fc <= iVar1) && (iVar1 <= DAT_0080920c)) {
        if ((DAT_008091fc < iVar1) && (iVar1 < DAT_0080920c)) {
          return true;
        }
LAB_007e5a1a:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_008091fc) {
          return DAT_00809200 <= iVar2;
        }
        return iVar2 < DAT_00809210;
      }
    }
    else {
      if (iVar1 < DAT_0080920c) {
        return true;
      }
      if (DAT_008091fc < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0080920c) || (DAT_008091fc <= iVar1)) goto LAB_007e5a1a;
    }
  }
  return false;
}



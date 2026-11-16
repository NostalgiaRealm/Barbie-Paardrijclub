
/* ==== FUN_10005700 @ 10005700 ==== 
 * signature: DWORD __cdecl FUN_10005700(int param_1, short * param_2, undefined4 * param_3, int * param_4)
 * body: 10005700-10005845
 */

DWORD __cdecl FUN_10005700(int param_1,short *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  DWORD DVar2;
  
  if ((param_2 != (short *)0x0) && (param_3 != (undefined4 *)0x0)) {
    if (param_1 == 2) {
      iVar1 = FUN_10005500((int)*param_2,0x11,param_4);
      if (iVar1 == 0) {
        DVar2 = GetLastError();
        return DVar2;
      }
      DVar2 = FUN_100055a0(*param_4,0,0,(int)param_2,param_3);
      if (DVar2 != 0) {
        return DVar2;
      }
    }
    else {
      if (param_1 != 6) {
        return 0x32;
      }
      iVar1 = FUN_10005500((int)*param_2,1000,param_4);
      if (iVar1 == 0) {
        DVar2 = GetLastError();
        return DVar2;
      }
      DVar2 = FUN_100055a0(*param_4,0,0,(int)param_2,param_3);
      if (DVar2 != 0) {
        return DVar2;
      }
    }
    return 0;
  }
  if (param_1 == 2) {
    iVar1 = FUN_10005500(2,0x11,param_4);
    if (iVar1 == 0) {
      DVar2 = GetLastError();
      return DVar2;
    }
    DVar2 = FUN_100055a0(*param_4,2,0,0,(undefined4 *)0x0);
    if (DVar2 != 0) {
      return DVar2;
    }
  }
  else {
    if (param_1 != 6) {
      return 0x32;
    }
    iVar1 = FUN_10005500(6,1000,param_4);
    if (iVar1 == 0) {
      DVar2 = GetLastError();
      return DVar2;
    }
    DVar2 = FUN_100055a0(*param_4,6,0,0,(undefined4 *)0x0);
    if (DVar2 != 0) {
      return DVar2;
    }
  }
  return 0;
}



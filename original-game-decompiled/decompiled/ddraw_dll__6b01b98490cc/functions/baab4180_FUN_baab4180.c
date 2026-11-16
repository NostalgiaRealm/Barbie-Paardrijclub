
/* ==== FUN_baab4180 @ baab4180 ==== 
 * signature: undefined4 __cdecl FUN_baab4180(HDC param_1, int * param_2, int * param_3)
 * body: baab4180-baab41e4
 */

undefined4 __cdecl FUN_baab4180(HDC param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (HDC)0x0) {
    iVar1 = GetDeviceCaps(param_1,0xc);
    iVar2 = GetDeviceCaps(param_1,0xe);
    param_2[3] = iVar1 * iVar2;
    iVar1 = GetDeviceCaps(param_1,0x74);
    *param_3 = iVar1;
    iVar1 = GetDeviceCaps(param_1,8);
    *param_2 = iVar1;
    iVar1 = GetDeviceCaps(param_1,10);
    param_2[1] = iVar1;
    iVar1 = GetDeviceCaps(param_1,0x76);
    param_2[2] = iVar1;
    FUN_baab3be0((int)param_2);
    return 1;
  }
  return 0;
}



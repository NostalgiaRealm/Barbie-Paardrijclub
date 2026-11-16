
/* ==== FUN_10005850 @ 10005850 ==== 
 * signature: DWORD __cdecl FUN_10005850(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 10005850-10005885
 */

DWORD __cdecl
FUN_10005850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = Ordinal_17(param_1,param_4,*param_5,0,param_2,param_3);
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    return DVar2;
  }
  *param_5 = iVar1;
  return 0;
}



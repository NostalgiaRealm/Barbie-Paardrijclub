
/* ==== FUN_10005890 @ 10005890 ==== 
 * signature: DWORD __cdecl FUN_10005890(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 10005890-100058c5
 */

DWORD __cdecl
FUN_10005890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = Ordinal_20(param_1,param_4,*param_5,0,param_2,param_3);
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    return DVar2;
  }
  *param_5 = iVar1;
  return 0;
}



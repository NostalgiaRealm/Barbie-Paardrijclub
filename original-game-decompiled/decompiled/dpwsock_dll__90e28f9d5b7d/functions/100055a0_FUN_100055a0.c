
/* ==== FUN_100055a0 @ 100055a0 ==== 
 * signature: DWORD __cdecl FUN_100055a0(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 100055a0-10005688
 */

DWORD __cdecl
FUN_100055a0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  DWORD DVar2;
  
  if (param_1 == -1) {
    SetLastError(0x2736);
    return 0;
  }
  if ((param_4 != 0) && (param_5 != (undefined4 *)0x0)) {
    iVar1 = Ordinal_2(param_1,param_4,*param_5);
    if (iVar1 == -1) {
      DVar2 = GetLastError();
      return DVar2;
    }
    return 0;
  }
  if (param_2 == 2) {
    Ordinal_9(param_3);
    iVar1 = Ordinal_2(param_1,&stack0xffffffec,0x10);
    if (iVar1 == -1) {
      DVar2 = GetLastError();
      return DVar2;
    }
    return 0;
  }
  if (param_2 != 6) {
    return 0x32;
  }
  Ordinal_9(param_3);
  iVar1 = Ordinal_2(param_1,&stack0xffffffec,0xe);
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}



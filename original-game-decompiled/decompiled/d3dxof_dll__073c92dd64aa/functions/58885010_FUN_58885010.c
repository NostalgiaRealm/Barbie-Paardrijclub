
/* ==== FUN_58885010 @ 58885010 ==== 
 * signature: undefined4 __cdecl FUN_58885010(LPCSTR param_1)
 * body: 58885010-58885086
 */

undefined4 __cdecl FUN_58885010(LPCSTR param_1)

{
  int iVar1;
  
  if (param_1 == (LPCSTR)0x0) {
    FUN_58885ab0((int)DAT_588974b4);
    DAT_588974b4 = (LPSTR)0x0;
    return 0;
  }
  iVar1 = lstrlenA(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_58885a40((int *)&DAT_588974b4,1);
    if (iVar1 == 0) {
      *DAT_588974b4 = 0;
      return 0;
    }
    return 5;
  }
  FUN_58885ab0((int)DAT_588974b4);
  DAT_588974b4 = FUN_58885b50(param_1);
  return 0;
}



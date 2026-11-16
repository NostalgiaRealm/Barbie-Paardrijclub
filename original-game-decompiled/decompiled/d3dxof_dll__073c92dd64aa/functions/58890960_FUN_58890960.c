
/* ==== FUN_58890960 @ 58890960 ==== 
 * signature: int * __cdecl FUN_58890960(int param_1)
 * body: 58890960-588909b4
 */

int * __cdecl FUN_58890960(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_5889a9bc) {
    FUN_5888de40(9);
    piVar1 = FUN_58890dd0(param_1 + 0xfU >> 4);
    FUN_5888dec0(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_5889f8f4,0,dwBytes);
  return piVar1;
}



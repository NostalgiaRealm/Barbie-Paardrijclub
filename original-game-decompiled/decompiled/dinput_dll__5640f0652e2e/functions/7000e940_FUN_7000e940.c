
/* ==== FUN_7000e940 @ 7000e940 ==== 
 * signature: uint __stdcall FUN_7000e940(HKEY param_1, LPCSTR param_2, uint param_3, PHKEY param_4)
 * body: 7000e940-7000e9b0
 */

uint FUN_7000e940(HKEY param_1,LPCSTR param_2,uint param_3,PHKEY param_4)

{
  uint uVar1;
  
  if ((param_3 & 0x2000006) == 0) {
    uVar1 = RegOpenKeyExA(param_1,param_2,0,param_3,param_4);
  }
  else {
    uVar1 = RegCreateKeyExA(param_1,param_2,0,(LPSTR)0x0,0,param_3,(LPSECURITY_ATTRIBUTES)0x0,
                            param_4,(LPDWORD)0x0);
  }
  if (uVar1 == 0) {
    return 0;
  }
  if ((uVar1 == 0x3fa) || (uVar1 == 0x3f2)) {
    uVar1 = 2;
  }
  return uVar1 & 0xffff | 0x80070000;
}



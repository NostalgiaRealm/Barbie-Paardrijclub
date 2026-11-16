
/* ==== FUN_7000d990 @ 7000d990 ==== 
 * signature: uint __stdcall FUN_7000d990(LPCWSTR param_1, REGSAM param_2, PHKEY param_3)
 * body: 7000d990-7000da2d
 */

uint FUN_7000d990(LPCWSTR param_1,REGSAM param_2,PHKEY param_3)

{
  uint uVar1;
  HKEY local_4;
  
  uVar1 = RegOpenKeyExA((HKEY)0x80000002,s_System_CurrentControlSet_Control_70010118,0,0x2000000,
                        &local_4);
  if (uVar1 == 0) {
    uVar1 = FUN_7000e9c0(local_4,param_1,param_2,param_3,0);
    if (uVar1 == 0) {
      uVar1 = 0;
    }
    else {
      if ((uVar1 == 0x3fa) || (uVar1 == 0x3f2)) {
        uVar1 = 2;
      }
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    RegCloseKey(local_4);
  }
  else {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if ((int)uVar1 < 0) {
    *param_3 = (HKEY)0x0;
  }
  return uVar1;
}



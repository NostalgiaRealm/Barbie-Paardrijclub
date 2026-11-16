
/* ==== FUN_700064d0 @ 700064d0 ==== 
 * signature: uint __stdcall FUN_700064d0(int param_1, uint param_2, PHKEY param_3)
 * body: 700064d0-7000659d
 */

uint FUN_700064d0(int param_1,uint param_2,PHKEY param_3)

{
  uint uVar1;
  char *pcVar2;
  HKEY local_24;
  CHAR local_20 [32];
  
  *param_3 = (HKEY)0x0;
  uVar1 = FUN_7000d990((LPCWSTR)(param_1 + 0x304),1,&local_24);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((param_2 & 3) == 0) {
    if ((param_2 & 0xc) == 0) {
      if ((param_2 & 0x10) == 0) {
        if ((param_2 & 0x80) == 0) {
          uVar1 = 0x80004001;
          goto LAB_70006588;
        }
        pcVar2 = s_Actuators_700100d0;
      }
      else {
        pcVar2 = &DAT_700100dc;
      }
    }
    else {
      pcVar2 = s_Buttons_700100e4;
    }
  }
  else {
    pcVar2 = &DAT_700100ec;
  }
  wsprintfA(local_20,s__s__u_700100c8,pcVar2,param_2 >> 8 & 0xffff);
  uVar1 = RegOpenKeyExA(local_24,local_20,0,1,param_3);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    *param_3 = (HKEY)0x0;
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
LAB_70006588:
  RegCloseKey(local_24);
  return uVar1;
}



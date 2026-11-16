
/* ==== FUN_7000ddc0 @ 7000ddc0 ==== 
 * signature: uint __stdcall FUN_7000ddc0(int param_1, int param_2, uint param_3, PHKEY param_4)
 * body: 7000ddc0-7000de78
 */

uint FUN_7000ddc0(int param_1,int param_2,uint param_3,PHKEY param_4)

{
  MMRESULT MVar1;
  uint uVar2;
  char *pcVar3;
  CHAR local_304 [368];
  tagJOYCAPSA local_194;
  
  MVar1 = joyGetDevCapsA(0xffffffff,&local_194,0x194);
  if (MVar1 == 0) {
    if (param_1 == 0xc) {
      param_1 = param_2 + 0x88;
      pcVar3 = "%s\\%s\\%s\\%ls";
    }
    else {
      pcVar3 = "%s\\%s\\%s\\predef%d";
    }
    wsprintfA(local_304,pcVar3,"System\\CurrentControlSet\\Control\\MediaResources\\Joystick",
              local_194.szRegKey,"JoystickSettings",param_1);
    uVar2 = FUN_7000e940((HKEY)0x80000002,local_304,param_3,param_4);
    return uVar2;
  }
  return 0x80004005;
}



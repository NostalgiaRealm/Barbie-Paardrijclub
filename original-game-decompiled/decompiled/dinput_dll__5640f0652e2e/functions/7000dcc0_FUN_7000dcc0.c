
/* ==== FUN_7000dcc0 @ 7000dcc0 ==== 
 * signature: uint __stdcall FUN_7000dcc0(UINT_PTR param_1, uint param_2, tagJOYCAPSA * param_3, PHKEY param_4)
 * body: 7000dcc0-7000dd50
 */

uint FUN_7000dcc0(UINT_PTR param_1,uint param_2,tagJOYCAPSA *param_3,PHKEY param_4)

{
  MMRESULT MVar1;
  uint uVar2;
  CHAR local_208 [116];
  tagJOYCAPSA local_194;
  
  if (param_3 == (tagJOYCAPSA *)0x0) {
    param_3 = &local_194;
  }
  MVar1 = joyGetDevCapsA(param_1,param_3,0x194);
  if ((MVar1 != 0) && (MVar1 = joyGetDevCapsA(0xffffffff,param_3,0x194), MVar1 != 0)) {
    return 0x80004005;
  }
  wsprintfA(local_208,"%s\\%s\\CurrentJoystickSettings",
            "System\\CurrentControlSet\\Control\\MediaResources\\Joystick",param_3->szRegKey);
  uVar2 = FUN_7000e940((HKEY)0x80000002,local_208,param_2,param_4);
  return uVar2;
}



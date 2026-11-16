
/* ==== FUN_2bf62920 @ 2bf62920 ==== 
 * signature: undefined __cdecl FUN_2bf62920(int * param_1)
 * body: 2bf62920-2bf629f7
 */

void __cdecl FUN_2bf62920(int *param_1)

{
  HKEY hKey;
  LSTATUS LVar1;
  int iVar2;
  int *piVar3;
  DWORD local_178;
  DWORD local_174;
  int local_170 [28];
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7911c + 1);
  }
  hKey = FUN_2bf613a0(param_1);
  if (hKey != (HKEY)0x0) {
    local_178 = 0x70;
    wsprintfA(local_100,s_Joystick_dConfiguration_2bf797f8,param_1[0x4e] + 1);
    LVar1 = RegQueryValueExA(hKey,local_100,(LPDWORD)0x0,&local_174,(LPBYTE)local_170,&local_178);
    if (((LVar1 == 0) && (local_174 == 3)) && (local_178 == 0x70)) {
      iVar2 = FUN_2bf62a00(param_1,hKey,(int)local_170);
      if (iVar2 != 0) {
        piVar3 = local_170;
        for (iVar2 = 0x1c; param_1 = param_1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_1 = *piVar3;
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
  local_178 = 0x70;
  RegCloseKey(hKey);
  return;
}



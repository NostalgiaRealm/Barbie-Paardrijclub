
/* ==== FUN_2bf62510 @ 2bf62510 ==== 
 * signature: undefined __cdecl FUN_2bf62510(int param_1)
 * body: 2bf62510-2bf625e2
 */

void __cdecl FUN_2bf62510(int param_1)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  DWORD local_c;
  HKEY local_8;
  DWORD local_4;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf7912c + 1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,*(LPCSTR *)(param_1 + 0x78),&local_8);
  if (LVar1 == 0) {
    local_c = 100;
    LVar1 = RegQueryValueExA(local_8,s_JoystickUserValues_2bf798d8,(LPDWORD)0x0,&local_4,
                             (LPBYTE)(param_1 + 0x14),&local_c);
    if (LVar1 == 0) {
      if ((local_4 == 3) && (local_c == 100)) {
        *(undefined4 *)(param_1 + 0xc) = 1;
      }
      uVar2 = FUN_2bf625f0((int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    RegCloseKey(local_8);
  }
  FUN_2bf62390(param_1,0);
  return;
}



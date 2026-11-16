
/* ==== FUN_2bf62690 @ 2bf62690 ==== 
 * signature: undefined __cdecl FUN_2bf62690(int param_1)
 * body: 2bf62690-2bf62758
 */

void __cdecl FUN_2bf62690(int param_1)

{
  LSTATUS LVar1;
  HKEY local_4;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79130 + 1);
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    RegDeleteValueA(local_4,s_JoystickUserValues_2bf798d8);
    FUN_2bf61050(0);
    return;
  }
  if ((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
    LVar1 = RegOpenKeyA((HKEY)0x80000002,*(LPCSTR *)(param_1 + 0x78),&local_4);
    if (LVar1 == 0) {
      if (*(int *)(param_1 + 0xc) == 0) {
        RegDeleteValueA(local_4,s_JoystickUserValues_2bf798d8);
      }
      else {
        RegSetValueExA(local_4,s_JoystickUserValues_2bf798d8,0,3,(BYTE *)(param_1 + 0x14),100);
      }
      FUN_2bf61050(0);
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



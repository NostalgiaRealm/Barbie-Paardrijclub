
/* ==== FUN_700080d0 @ 700080d0 ==== 
 * signature: int __stdcall FUN_700080d0(HMODULE param_1, uint param_2)
 * body: 700080d0-7000813a
 */

int FUN_700080d0(HMODULE param_1,uint param_2)

{
  uint uVar1;
  CHAR local_4 [4];
  
  if (param_1 == (HMODULE)0x0) {
    uVar1 = (uint)(param_2 == 0x300);
  }
  else {
    uVar1 = GetModuleFileNameA(param_1,local_4,3);
  }
  if (uVar1 != 0) {
    if ((param_2 != 0x300) && (param_2 != 0x500)) {
      return (-(uint)(param_2 < 0x500) & 3) + 0x8007047e;
    }
    return 0;
  }
  return -0x7ff8ffa9;
}



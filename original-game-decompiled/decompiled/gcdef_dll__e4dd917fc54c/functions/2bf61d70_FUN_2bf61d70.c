
/* ==== FUN_2bf61d70 @ 2bf61d70 ==== 
 * signature: byte __cdecl FUN_2bf61d70(int param_1)
 * body: 2bf61d70-2bf61e07
 */

byte __cdecl FUN_2bf61d70(int param_1)

{
  MMRESULT MVar1;
  int iVar2;
  byte bVar3;
  joyinfoex_tag local_34;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79144 + 5);
  }
  local_34.dwSize = 0x34;
  local_34.dwFlags = 0x30003;
  MVar1 = joyGetPosEx(*(UINT *)(param_1 + 0x138),&local_34);
  bVar3 = MVar1 == 0;
  local_34.dwFlags = 0x2000008;
  iVar2 = FUN_2bf61e10(param_1);
  if (((iVar2 < 4) && ((*(uint *)(param_1 + 4) & 0x80000) == 0)) &&
     (MVar1 = joyGetPosEx(*(UINT *)(param_1 + 0x138),&local_34), MVar1 == 0)) {
    bVar3 = bVar3 | 2;
  }
  return bVar3;
}



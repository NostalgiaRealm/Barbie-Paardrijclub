
/* ==== FUN_7000bfd0 @ 7000bfd0 ==== 
 * signature: int __stdcall FUN_7000bfd0(int param_1, HKEY param_2)
 * body: 7000bfd0-7000c06f
 */

int FUN_7000bfd0(int param_1,HKEY param_2)

{
  LSTATUS LVar1;
  int iVar2;
  DWORD local_2c;
  BYTE local_28 [40];
  
  LVar1 = FUN_7000e740(param_2,s_CLSID_700100c0,local_28);
  if (LVar1 == 0) {
    iVar2 = FUN_700073e0((LPCSTR)local_28,0,&DAT_7000f280,(int *)(param_1 + 4),
                         (undefined4 *)(param_1 + 0xc));
    if (iVar2 < 0) {
      return -0x7fffbfff;
    }
  }
  else {
    local_2c = 0;
    LVar1 = RegQueryValueExA(param_2,"VJoyD",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,&local_2c);
    if ((LVar1 != 0) && (LVar1 != 0xea)) {
      return -0x7fffbfff;
    }
    iVar2 = FUN_70007310((undefined4 *)0x0,&DAT_7000f280,(int *)(param_1 + 4));
  }
  return iVar2;
}



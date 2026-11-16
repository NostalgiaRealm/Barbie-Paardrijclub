
/* ==== FUN_70007e10 @ 70007e10 ==== 
 * signature: uint __stdcall FUN_70007e10(undefined4 param_1)
 * body: 70007e10-70007e1d
 */

uint FUN_70007e10(undefined4 param_1)

{
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  _STARTUPINFOA *p_Var5;
  _PROCESS_INFORMATION _Stack_158;
  _STARTUPINFOA _Stack_148;
  CHAR aCStack_104 [260];
  
  p_Var5 = &_Stack_148;
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    p_Var5->cb = 0;
    p_Var5 = (_STARTUPINFOA *)&p_Var5->lpReserved;
  }
  _Stack_148.cb = 0x44;
  wsprintfA(aCStack_104,"control.exe %s",param_1);
  BVar1 = CreateProcessA((LPCSTR)0x0,aCStack_104,(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&_Stack_148,
                         &_Stack_158);
  if (BVar1 == 0) {
    DVar3 = GetLastError();
    uVar2 = DVar3 & 0xffff | 0x80070000;
  }
  else {
    CloseHandle(_Stack_158.hProcess);
    CloseHandle(_Stack_158.hThread);
    uVar2 = 0;
  }
  return uVar2;
}



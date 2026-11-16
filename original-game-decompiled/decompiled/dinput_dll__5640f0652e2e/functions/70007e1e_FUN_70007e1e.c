
/* ==== FUN_70007e1e @ 70007e1e ==== 
 * signature: uint __thiscall FUN_70007e1e(void * this, HANDLE param_1)
 * body: 70007e1e-70007ea4
 */

uint __thiscall FUN_70007e1e(void *this,HANDLE param_1)

{
  undefined4 in_EAX;
  BOOL BVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  HANDLE unaff_retaddr;
  DWORD DStack00000010;
  undefined4 in_stack_0000015c;
  
  puVar4 = &stack0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  DStack00000010 = 0x44;
  wsprintfA(&stack0x00000054,"control.exe %s",in_stack_0000015c);
  BVar1 = CreateProcessA((LPCSTR)0x0,&stack0x00000054,(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,
                         (LPSTARTUPINFOA)&stack0x00000010,(LPPROCESS_INFORMATION)&stack0x00000000);
  if (BVar1 == 0) {
    DVar3 = GetLastError();
    uVar2 = DVar3 & 0xffff | 0x80070000;
  }
  else {
    CloseHandle(unaff_retaddr);
    CloseHandle(param_1);
    uVar2 = 0;
  }
  return uVar2;
}



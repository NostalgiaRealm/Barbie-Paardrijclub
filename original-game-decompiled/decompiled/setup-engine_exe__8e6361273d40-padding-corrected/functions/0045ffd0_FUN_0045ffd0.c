
/* ==== FUN_0045ffd0 @ 0045ffd0 ==== 
 * signature: undefined __register FUN_0045ffd0(HWND param_1)
 * body: 0045ffd0-00460024
 */

void FUN_0045ffd0(HWND param_1)

{
  DWORD idAttachTo;
  DWORD idAttach;
  BOOL fAttach;
  
  DAT_0047eec8 = 1;
  fAttach = 1;
  DAT_0047eed0 = param_1;
  idAttachTo = GetWindowThreadProcessId(param_1,(LPDWORD)0x0);
  idAttach = GetCurrentThreadId();
  AttachThreadInput(idAttach,idAttachTo,fAttach);
  DAT_0047eed4 = FUN_0041f850();
  SendMessageA(DAT_0047eed0,0xb00,(WPARAM)DAT_0047eed4,0);
  return;
}



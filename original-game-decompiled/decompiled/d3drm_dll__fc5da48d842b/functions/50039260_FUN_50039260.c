
/* ==== FUN_50039260 @ 50039260 ==== 
 * signature: bool __stdcall FUN_50039260(void)
 * body: 50039260-50039290
 */

bool FUN_50039260(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined8 uVar1;
  _SYSTEM_INFO local_24;
  
  GetSystemInfo(&local_24);
  if (local_24.dwProcessorType == 0x24a) {
    uVar1 = FUN_5003f530(extraout_ECX,extraout_EDX);
    return (bool)('\x01' - ((int)uVar1 == 0));
  }
  return false;
}



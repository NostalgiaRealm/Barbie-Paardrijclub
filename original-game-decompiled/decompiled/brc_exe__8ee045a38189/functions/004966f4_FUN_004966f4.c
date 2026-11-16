
/* ==== FUN_004966f4 @ 004966f4 ==== 
 * signature: undefined __stdcall FUN_004966f4(void)
 * body: 004966f4-0049671b
 */

void FUN_004966f4(void)

{
  int in_EAX;
  HANDLE pvVar1;
  int iVar2;
  
  if (in_EAX == 0) {
    iVar2 = 0;
    pvVar1 = GetCurrentThread();
    SetThreadPriority(pvVar1,iVar2);
  }
  else if (in_EAX == 1) {
    iVar2 = 0xf;
    pvVar1 = GetCurrentThread();
    SetThreadPriority(pvVar1,iVar2);
    return;
  }
  return;
}



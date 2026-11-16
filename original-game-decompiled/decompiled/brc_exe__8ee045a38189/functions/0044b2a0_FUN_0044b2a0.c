
/* ==== FUN_0044b2a0 @ 0044b2a0 ==== 
 * signature: undefined __stdcall FUN_0044b2a0(void)
 * body: 0044b2a0-0044b312
 */

void FUN_0044b2a0(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x108,1);
  while (iVar1 != 0) {
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x108,1);
  }
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x200,0x209,1);
  while (iVar1 != 0) {
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0x200,0x209,1);
  }
  return;
}



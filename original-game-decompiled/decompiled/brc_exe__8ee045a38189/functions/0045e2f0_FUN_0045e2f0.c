
/* ==== FUN_0045e2f0 @ 0045e2f0 ==== 
 * signature: undefined __stdcall FUN_0045e2f0(void)
 * body: 0045e2f0-0045e2f0
 */

void FUN_0045e2f0(void)

{
  ushort uVar1;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  undefined1 auStack_4 [2];
  undefined1 auStack_2 [2];
  
  (**(code **)(*DAT_0080a48c + 8))(auStack_4,auStack_2);
  *(int *)(unaff_retaddr + 0x10) = (int)(short)unaff_EDI;
  *(int *)(unaff_retaddr + 0x14) = (int)(short)((uint)unaff_EDI >> 0x10);
  uVar1 = GetAsyncKeyState(0x10);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)(unaff_retaddr + 4) = *(byte *)(unaff_retaddr + 4) | 1;
  }
  uVar1 = GetAsyncKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)(unaff_retaddr + 4) = *(byte *)(unaff_retaddr + 4) | 10;
  }
  uVar1 = GetAsyncKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)(unaff_retaddr + 4) = *(byte *)(unaff_retaddr + 4) | 4;
  }
  return;
}



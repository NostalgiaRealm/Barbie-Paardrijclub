
/* ==== FUN_0045e2f1 @ 0045e2f1 ==== 
 * signature: undefined __cdecl FUN_0045e2f1(int param_1)
 * body: 0045e2f1-0045e34c
 */

void __cdecl FUN_0045e2f1(int param_1)

{
  ushort uVar1;
  undefined4 unaff_EDI;
  
  (**(code **)(*DAT_0080a48c + 8))(&stack0x00000000,&stack0x00000002);
  *(int *)(param_1 + 0x10) = (int)(short)unaff_EDI;
  *(int *)(param_1 + 0x14) = (int)(short)((uint)unaff_EDI >> 0x10);
  uVar1 = GetAsyncKeyState(0x10);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
  }
  uVar1 = GetAsyncKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 10;
  }
  uVar1 = GetAsyncKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
  }
  return;
}



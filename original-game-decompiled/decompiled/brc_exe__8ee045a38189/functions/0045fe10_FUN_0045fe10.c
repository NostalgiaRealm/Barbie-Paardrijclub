
/* ==== FUN_0045fe10 @ 0045fe10 ==== 
 * signature: int __fastcall FUN_0045fe10(int param_1)
 * body: 0045fe10-0045fe26
 */

int __fastcall FUN_0045fe10(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  uVar2 = (ushort)((uint)iVar1 >> 0x10);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0x24) != 0)) {
    return CONCAT22(uVar2,1);
  }
  return (uint)uVar2 << 0x10;
}



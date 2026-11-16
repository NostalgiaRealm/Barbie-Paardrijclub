
/* ==== FUN_0046c8d0 @ 0046c8d0 ==== 
 * signature: int __fastcall FUN_0046c8d0(int param_1)
 * body: 0046c8d0-0046c8e9
 */

int __fastcall FUN_0046c8d0(int param_1)

{
  int iVar1;
  
  iVar1 = GetDeviceCaps(*(HDC *)(*(int *)(param_1 + 0x14) + 8),0xc);
  if ((short)iVar1 == 0x18) {
    iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),0x20);
  }
  return iVar1;
}



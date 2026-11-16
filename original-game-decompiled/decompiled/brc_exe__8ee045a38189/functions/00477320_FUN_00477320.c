
/* ==== FUN_00477320 @ 00477320 ==== 
 * signature: int __fastcall FUN_00477320(int param_1)
 * body: 00477320-00477335
 */

int __fastcall FUN_00477320(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = *(int *)(param_1 + 0x9440);
  uVar2 = (ushort)((uint)iVar1 >> 0x10);
  if (*(int *)(iVar1 + 8) == 0) {
    return (uint)uVar2 << 0x10;
  }
  return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0xc));
}



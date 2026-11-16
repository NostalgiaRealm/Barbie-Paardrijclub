
/* ==== FUN_00405980 @ 00405980 ==== 
 * signature: undefined4 __fastcall FUN_00405980(int param_1)
 * body: 00405980-00405998
 */

undefined4 __fastcall FUN_00405980(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    return CONCAT22((short)((uint)iVar1 >> 0x10),(ushort)(*(int *)(iVar1 + 0x48) == 0));
  }
  return 0;
}



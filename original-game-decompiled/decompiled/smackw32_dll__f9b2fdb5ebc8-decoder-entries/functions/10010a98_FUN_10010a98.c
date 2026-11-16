
/* ==== FUN_10010a98 @ 10010a98 ==== 
 * signature: undefined4 __fastcall FUN_10010a98(undefined4 param_1, undefined4 param_2)
 * body: 10010a98-10010aa6
 */

undefined4 __fastcall FUN_10010a98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8));
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(iVar1 << 0x18) >> 0x10),
                  (short)iVar1);
}



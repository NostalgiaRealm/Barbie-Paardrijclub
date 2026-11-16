
/* ==== FUN_100109d4 @ 100109d4 ==== 
 * signature: uint __fastcall FUN_100109d4(undefined4 param_1, undefined4 param_2)
 * body: 100109d4-100109df
 */

uint __fastcall FUN_100109d4(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



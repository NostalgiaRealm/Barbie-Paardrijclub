
/* ==== FUN_10010a78 @ 10010a78 ==== 
 * signature: uint __fastcall FUN_10010a78(undefined4 param_1, undefined4 param_2)
 * body: 10010a78-10010a87
 */

uint __fastcall FUN_10010a78(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



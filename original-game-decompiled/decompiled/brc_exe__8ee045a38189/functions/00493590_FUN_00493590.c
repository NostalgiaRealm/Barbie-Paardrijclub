
/* ==== FUN_00493590 @ 00493590 ==== 
 * signature: ushort __stdcall FUN_00493590(void)
 * body: 00493590-0049359c
 */

ushort FUN_00493590(void)

{
  ushort uVar1;
  
  uVar1 = GetAsyncKeyState(1);
  return uVar1 >> 0xf;
}



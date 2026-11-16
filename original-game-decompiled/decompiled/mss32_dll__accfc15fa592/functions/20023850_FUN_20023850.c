
/* ==== FUN_20023850 @ 20023850 ==== 
 * signature: uint __stdcall FUN_20023850(void)
 * body: 20023850-2002388b
 */

uint FUN_20023850(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_4;
  
  local_4 = FUN_20023770();
  local_4 = local_4 & 0xff;
  uVar1 = FUN_20023770();
  uVar2 = FUN_20023770();
  return uVar2 & 0xff | (uVar1 & 0xff | local_4 << 8) << 8;
}



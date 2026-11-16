
/* ==== FUN_20023848 @ 20023848 ==== 
 * signature: uint __stdcall FUN_20023848(void)
 * body: 20023848-2002384f
 */

uint FUN_20023848(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_4;
  
  uStack_4 = FUN_20023770();
  uStack_4 = uStack_4 & 0xff;
  uVar1 = FUN_20023770();
  uVar2 = FUN_20023770();
  return uVar2 & 0xff | (uVar1 & 0xff | uStack_4 << 8) << 8;
}



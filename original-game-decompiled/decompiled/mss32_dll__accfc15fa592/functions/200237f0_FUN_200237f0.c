
/* ==== FUN_200237f0 @ 200237f0 ==== 
 * signature: uint __stdcall FUN_200237f0(void)
 * body: 200237f0-20023847
 */

uint FUN_200237f0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_4;
  
  local_4 = FUN_20023770();
  local_4 = local_4 & 0xff;
  uVar1 = FUN_20023770();
  uVar2 = local_4 << 8;
  local_4 = FUN_20023770();
  local_4 = local_4 & 0xff;
  uVar3 = FUN_20023770();
  return uVar3 & 0xff | (local_4 | (uVar1 & 0xff | uVar2) << 8) << 8;
}



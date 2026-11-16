
/* ==== FUN_1000_0d44 @ 1000:0d44 ==== 
 * signature: undefined __stdcall16near FUN_1000_0d44(void)
 * body: 1000:0d44-1000:0d96;1000:0d98-1000:0daa
 */

int FUN_1000_0d44(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (uVar2 = 0x138; uVar2 <= DAT_1020_00f4; uVar2 = uVar2 + 0xc) {
    if ((param_1 == 1) && ((*(byte *)(uVar2 + 10) & 0x83) != 0)) {
      iVar1 = FUN_1000_0c5a(uVar2,0x1020);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(uVar2 + 10) & 2) != 0 && (iVar1 = FUN_1000_0c5a(uVar2,0x1020), iVar1 == -1)
             ))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}



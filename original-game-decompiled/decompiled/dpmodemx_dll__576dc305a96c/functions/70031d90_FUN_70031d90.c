
/* ==== FUN_70031d90 @ 70031d90 ==== 
 * signature: uint __cdecl FUN_70031d90(uint param_1)
 * body: 70031d90-70031dca
 */

uint __cdecl FUN_70031d90(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_70031d40(param_1,8);
  uVar1 = uVar1 << 8;
  iVar2 = 8;
  do {
    if ((uVar1 & 0x8000) == 0) {
      uVar1 = uVar1 * 2;
    }
    else {
      uVar1 = uVar1 * 2 ^ 0x8005;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uVar1 = FUN_70031d40(uVar1,0x10);
  return uVar1 & 0xffff;
}



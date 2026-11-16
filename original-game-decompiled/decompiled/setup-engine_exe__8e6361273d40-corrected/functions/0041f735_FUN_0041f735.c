
/* ==== FUN_0041f735 @ 0041f735 ==== 
 * signature: bool __register FUN_0041f735(void)
 * body: 0041f735-0041f737
 */

bool FUN_0041f735(void)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_0047b590 == 0) {
    FUN_0041f4e8();
  }
  if (0x1f < DAT_0047b590) {
    iVar1 = (*DAT_0047e634)();
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}



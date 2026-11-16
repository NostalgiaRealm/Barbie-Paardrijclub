
/* ==== FUN_00414198 @ 00414198 ==== 
 * signature: bool __register FUN_00414198(uint param_1)
 * body: 00414198-004141ca
 */

bool FUN_00414198(uint param_1)

{
  LRESULT LVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_0047e5d4 != 0) {
    LVar1 = FUN_004140c4(DAT_0047e5d8,param_1,DAT_0047e5cc,&DAT_0047e5e8,DAT_0047e5d4);
    bVar2 = LVar1 != 0;
  }
  return bVar2;
}



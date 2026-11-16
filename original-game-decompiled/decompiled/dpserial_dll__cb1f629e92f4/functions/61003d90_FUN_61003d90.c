
/* ==== FUN_61003d90 @ 61003d90 ==== 
 * signature: undefined4 __stdcall FUN_61003d90(void)
 * body: 61003d90-61003ead
 */

undefined4 FUN_61003d90(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  DWORD DVar3;
  LONG LVar4;
  
  if (DAT_61008544 != 0) {
    return 0;
  }
  if ((DAT_6100852c == 0) && (iVar2 = FUN_610039a0(), iVar2 == 0)) {
    return 0;
  }
  if ((DAT_61008530 == 0) && (bVar1 = FUN_610051b0(), CONCAT31(extraout_var,bVar1) == 0)) {
    return 0;
  }
  DAT_61008544 = 1;
  DVar3 = FUN_61003d10();
  if ((int)DVar3 < 0) {
    return 0;
  }
  DAT_61008550 = DVar3;
  DAT_61008554 = FUN_61004ce0(DVar3);
  if (DAT_61008554 != 0) {
    while( true ) {
      LVar4 = lineOpen(DAT_6100852c,DAT_61008550,&DAT_6100854c,DAT_61008554,0,0,4,0x10,
                       (LPLINECALLPARAMS)0x0);
      if (LVar4 == -0x7fffffff) {
        FUN_61003b70();
        return DAT_61008544;
      }
      iVar2 = FUN_61005090(LVar4);
      if (iVar2 == 0) break;
      if (LVar4 == 0) {
        do {
          LVar4 = lineSetStatusMessages(DAT_6100854c,0xbfffff,0x1ff);
          iVar2 = FUN_61005090(LVar4);
          if (iVar2 == 0) {
            return 1;
          }
        } while (LVar4 != 0);
        return 1;
      }
    }
    FUN_61003b70();
    return DAT_61008544;
  }
  FUN_61003b70();
  return DAT_61008544;
}



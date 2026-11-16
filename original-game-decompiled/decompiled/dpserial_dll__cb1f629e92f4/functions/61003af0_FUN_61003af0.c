
/* ==== FUN_61003af0 @ 61003af0 ==== 
 * signature: undefined4 __stdcall FUN_61003af0(void)
 * body: 61003af0-61003b6c
 */

undefined4 FUN_61003af0(void)

{
  LONG LVar1;
  int iVar2;
  
  if (DAT_6100852c == 0) {
    return 1;
  }
  if (DAT_61008538 == 0) {
    DAT_61008538 = 1;
    FUN_61003b70();
    do {
      LVar1 = lineShutdown(DAT_6100852c);
      iVar2 = FUN_61005090(LVar1);
      if (iVar2 == 0) {
        DAT_6100852c = 0;
        DAT_61008538 = 0;
        DAT_61008544 = 0;
        DAT_61008548 = 0;
        DAT_6100854c = 0;
        DAT_610086e0 = 0;
        return 1;
      }
    } while (LVar1 != 0);
    DAT_61008544 = 0;
    DAT_610086e0 = 0;
    DAT_6100852c = 0;
    DAT_61008548 = 0;
    DAT_6100854c = 0;
    DAT_61008538 = 0;
    return 1;
  }
  return 1;
}



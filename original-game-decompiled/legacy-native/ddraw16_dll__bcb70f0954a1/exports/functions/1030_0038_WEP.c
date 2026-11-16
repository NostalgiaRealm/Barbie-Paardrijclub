
/* ==== WEP @ 1030:0038 ==== 
 * signature: undefined __stdcall16far WEP(void)
 * body: 1030:0038-1030:007f
 */

undefined2 __stdcall16far WEP(void)

{
  if (DAT_1060_08e2 != 0) {
    FUN_1000_00da(0x1060);
    FUN_1018_0418(DAT_1060_08e2,0);
    FREESELECTOR(0x1018,DAT_1060_08e2);
    DAT_1060_08e2 = 0;
  }
  FUN_1028_2070();
  if (DAT_1060_08f0 != 0) {
    FUN_1040_0278();
  }
  return 1;
}



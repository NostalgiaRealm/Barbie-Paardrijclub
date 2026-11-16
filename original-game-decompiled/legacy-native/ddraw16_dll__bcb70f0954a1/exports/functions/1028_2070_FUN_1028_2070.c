
/* ==== FUN_1028_2070 @ 1028:2070 ==== 
 * signature: undefined __cdecl16far FUN_1028_2070(void)
 * body: 1028:2070-1028:20cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1028_2070(void)

{
  undefined2 unaff_CS;
  int iVar1;
  
  if (DAT_1060_08e4 != 0) {
    iVar1 = DAT_1060_08e4;
    SETSELECTORLIMIT(unaff_CS,0);
    FREESELECTOR(0x1070,DAT_1060_08e4,iVar1);
    DAT_1060_08e4 = 0;
  }
  if (DAT_1060_08b6 != 0) {
    FUN_1028_1c3e(DAT_1060_08b6);
    DAT_1060_08b6 = 0;
  }
  if (DAT_1060_08b4 != 0) {
    DELETEOBJECT();
    DAT_1060_08b4 = 0;
  }
  if (_DAT_1060_08da != 0) {
    _DAT_1060_08da = 0;
  }
  return;
}



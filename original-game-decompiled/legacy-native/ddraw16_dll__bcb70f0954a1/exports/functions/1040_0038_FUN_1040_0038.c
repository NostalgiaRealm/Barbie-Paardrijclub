
/* ==== FUN_1040_0038 @ 1040:0038 ==== 
 * signature: undefined __stdcall16far FUN_1040_0038(void)
 * body: 1040:0038-1040:0052;1040:0054-1040:0088
 */

undefined4 __stdcall16far FUN_1040_0038(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0x1060;
  if (DAT_1060_08f0 == 0) {
    return 0x80004005;
  }
  FUN_1040_05bb(DAT_1060_08f0,param_1,0,DAT_1060_08e4,DAT_1060_08d8,DAT_1060_08f0);
  if ((DAT_1060_08f0 >> 2) * DAT_1060_08d8 < 0x8000) {
    FUN_1040_052c(uVar1);
  }
  return 0;
}




/* ==== FUN_61005090 @ 61005090 ==== 
 * signature: undefined4 __cdecl FUN_61005090(int param_1)
 * body: 61005090-6100511d;61005120-61005140;61005150-61005152;61005160-61005162;61005170-61005177
 */

undefined4 __cdecl FUN_61005090(int param_1)

{
  undefined4 uVar1;
  
  if (0 < param_1) {
    return 0;
  }
  if (param_1 < -0x7fffffe1) {
    if ((param_1 != -0x7fffffe2) && (param_1 != -0x7ffffff2)) {
      return 0;
    }
  }
  else {
    if (-0x7fffffbd < param_1) {
      if (param_1 < -0x7fffffb7) {
        if (param_1 == -0x7fffffb8) {
          uVar1 = FUN_61005190();
          return uVar1;
        }
        if (param_1 != -0x7fffffbc) {
          return 0;
        }
        uVar1 = FUN_61005180();
        return uVar1;
      }
      if (-0x7fffffae < param_1) {
        if (param_1 == -0x7fffffaa) {
          return 0;
        }
        if (param_1 != 0) {
          return 0;
        }
        return 1;
      }
      if (param_1 == -0x7fffffae) {
        FUN_61003af0();
        return 0;
      }
      if (param_1 != -0x7fffffb5) {
        return 0;
      }
      uVar1 = FUN_610051a0();
      return uVar1;
    }
    if (param_1 == -0x7fffffbd) {
      return 0;
    }
    if (param_1 != -0x7fffffd3) {
      return 0;
    }
  }
  lineTranslateDialog(DAT_6100852c,0,0x10004,DAT_61008528,(LPCSTR)0x0);
  return 1;
}



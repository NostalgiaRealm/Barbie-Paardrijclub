
/* ==== FUN_0040bbd8 @ 0040bbd8 ==== 
 * signature: undefined __register FUN_0040bbd8(WPARAM param_1, int param_2)
 * body: 0040bbd8-0040bc27
 */

void FUN_0040bbd8(WPARAM param_1,int param_2)

{
  LPARAM lParam;
  
  if (param_2 != DAT_0040ecbc) {
    lParam = FUN_00404e14(0,param_2);
    ImportThunk_00404d8c(DAT_0040ecb4,0x3e9,0x401,0,lParam);
    DAT_0040ecbc = param_2;
  }
  ImportThunk_00404d8c(DAT_0040ecb4,0x3e9,0x402,param_1,0);
  return;
}



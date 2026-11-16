
/* ==== FUN_00414764 @ 00414764 ==== 
 * signature: undefined __register FUN_00414764(int * param_1)
 * body: 00414764-00414795
 */

void FUN_00414764(int *param_1)

{
  if (param_1[0xe] != 0) {
    FUN_0041b5ac(param_1,0);
    FUN_0040ba40(DAT_0047e5fc,(int)param_1);
    ReleaseDC((HWND)param_1[0xf],(HDC)param_1[0xe]);
    param_1[0xe] = 0;
  }
  return;
}



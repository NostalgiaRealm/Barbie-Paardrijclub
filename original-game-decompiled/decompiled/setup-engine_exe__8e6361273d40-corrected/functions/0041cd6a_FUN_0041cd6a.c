
/* ==== FUN_0041cd6a @ 0041cd6a ==== 
 * signature: undefined __register FUN_0041cd6a(int * param_1)
 * body: 0041cd6a-0041cd6b
 */

void FUN_0041cd6a(int *param_1)

{
  HDC hdc;
  
  if ((HDC)param_1[1] != (HDC)0x0) {
    if ((HGDIOBJ)param_1[0xe] != (HGDIOBJ)0x0) {
      SelectObject((HDC)param_1[1],(HGDIOBJ)param_1[0xe]);
    }
    if ((HPALETTE)param_1[0xf] != (HPALETTE)0x0) {
      SelectPalette((HDC)param_1[1],(HPALETTE)param_1[0xf],1);
    }
    hdc = (HDC)param_1[1];
    FUN_0041b5ac(param_1,0);
    DeleteDC(hdc);
    FUN_0040ba40(DAT_0047b564,(int)param_1);
  }
  return;
}




/* ==== FUN_0044db2c @ 0044db2c ==== 
 * signature: LONG __register FUN_0044db2c(int param_1)
 * body: 0044db2c-0044db6a
 */

LONG FUN_0044db2c(int param_1)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  tagTEXTMETRICA local_40;
  
  hdc = GetDC((HWND)0x0);
  pvVar1 = (HGDIOBJ)FUN_0041a6bc(param_1);
  pvVar1 = SelectObject(hdc,pvVar1);
  GetTextMetricsA(hdc,&local_40);
  SelectObject(hdc,pvVar1);
  ReleaseDC((HWND)0x0,hdc);
  return local_40.tmHeight;
}



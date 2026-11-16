
/* ==== FUN_2bf67000 @ 2bf67000 ==== 
 * signature: undefined __cdecl FUN_2bf67000(HDC param_1, HANDLE param_2, int param_3, int param_4)
 * body: 2bf67000-2bf670ae
 */

void __cdecl FUN_2bf67000(HDC param_1,HANDLE param_2,int param_3,int param_4)

{
  HDC hdc;
  int iMode;
  tagPOINT local_28;
  tagPOINT local_20;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  
  hdc = CreateCompatibleDC(param_1);
  SelectObject(hdc,param_2);
  iMode = GetMapMode(param_1);
  SetMapMode(hdc,iMode);
  GetObjectA(param_2,0x18,local_18);
  local_20.x = local_14;
  local_20.y = local_10;
  DPtoLP(param_1,&local_20,1);
  local_28.x = 0;
  local_28.y = 0;
  DPtoLP(hdc,&local_28,1);
  BitBlt(param_1,param_3,param_4,local_20.x,local_20.y,hdc,local_28.x,local_28.y,0x8800c6);
  DeleteDC(hdc);
  return;
}



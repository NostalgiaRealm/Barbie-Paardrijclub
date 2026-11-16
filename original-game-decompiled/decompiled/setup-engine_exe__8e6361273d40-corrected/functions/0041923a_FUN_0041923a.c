
/* ==== FUN_0041923a @ 0041923a ==== 
 * signature: bool __register FUN_0041923a(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 0041923a-0041923b
 */

bool FUN_0041923a(int *param_1,HWND param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = FUN_00419068((int)param_1);
  if (bVar1) {
    if ((char)param_1[0x11] == '\0') {
      FUN_00419200(param_1,0,0,0);
    }
    FUN_00419128((int)param_1);
    bVar2 = FUN_00419298((int)param_1,param_2,param_3,param_4);
    if (bVar2) {
      ShowCursor(0);
    }
  }
  return bVar2;
}



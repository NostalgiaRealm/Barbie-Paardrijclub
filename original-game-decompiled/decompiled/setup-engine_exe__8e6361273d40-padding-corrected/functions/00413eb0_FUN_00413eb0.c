
/* ==== FUN_00413eb0 @ 00413eb0 ==== 
 * signature: undefined __register FUN_00413eb0(int * param_1)
 * body: 00413eb0-00413ef0
 */

void FUN_00413eb0(int *param_1)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  
  ReleaseCapture();
  DAT_0047b37c = (int *)0x0;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00402c24(param_1,0x4135e4);
    piVar2 = param_1;
    if ((char)uVar1 == '\0') {
      if (param_1[8] == 0) {
        return;
      }
      piVar2 = (int *)param_1[8];
      DAT_0047b37c = param_1;
    }
    hWnd = (HWND)FUN_004186b4(piVar2);
    SetCapture(hWnd);
  }
  return;
}




/* ==== FUN_00424736 @ 00424736 ==== 
 * signature: undefined4 __register FUN_00424736(int param_1, int * param_2)
 * body: 00424736-00424737
 */

undefined4 FUN_00424736(int param_1,int *param_2)

{
  int *piVar1;
  HWND pHVar2;
  LRESULT LVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((0xff < param_2[1]) && (param_2[1] < 0x109)) {
    pHVar2 = GetCapture();
    if (pHVar2 == (HWND)0x0) {
      pHVar2 = (HWND)*param_2;
      piVar1 = *(int **)(param_1 + 0x28);
      if ((piVar1 != (int *)0x0) && (pHVar2 == (HWND)piVar1[0x4c])) {
        pHVar2 = (HWND)FUN_004186b4(piVar1);
      }
      LVar3 = SendMessageA(pHVar2,param_2[1] + 0xbc00,param_2[2],param_2[3]);
      if (LVar3 != 0) {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


